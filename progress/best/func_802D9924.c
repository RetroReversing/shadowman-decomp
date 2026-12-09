typedef struct MenuItem MenuItem;
struct MenuItem {
    s32 text[13];
    MenuItem *previous;
    MenuItem *next;
};

typedef struct {
    s32 pad[2];
    MenuItem *selected;
} MenuList;

typedef struct {
    u8 pad00[0x28];
    MenuList *menu;
    u8 pad2C[0xA];
    u16 flags;
} MenuOwner;

typedef struct {
    u8 rows[0x3E4];
    s32 mode;
    u8 active;
    u8 alternate;
    u8 pad3EA[2];
    u8 first;
    u8 start;
    u8 tail;
    u8 skip;
    u8 selected;
    u8 option0;
    u8 option2;
    u8 option1;
    u8 cancel;
    u8 pad3F5;
    u16 ready;
    u8 pad3F8[4];
    u16 timer;
} MenuState;

extern MenuState D_8007DC30;
extern u8 D_8007DC29;
extern u8 D_8007DB78[];
extern MenuList *D_8007E074;
extern s32 D_800590C0;
extern char D_2D6E08[], D_2D6E10[], D_2D6E24[], D_2D6E28[];

void func_802D980C(MenuOwner *);
void func_802D95CC(MenuOwner *, s32);
void func_802D9400(MenuOwner *);
void func_8022954C(MenuOwner *);
s32 func_80229AAC(MenuList *);
MenuItem *func_80229AD8(MenuList *, s32);
s32 func_801186D0(s32, const char *, ...);

void func_802D9924(MenuOwner *owner)
{
    MenuState *state;
    MenuState *state_1;
    MenuState *state_2;
    MenuState *state_3;
    MenuState *options;
    MenuState *loopState;
    MenuList *list;
    const char *defaultLabel;
    s32 one;
    MenuItem *item;
    MenuItem *selected;
    s32 selection;
    s32 rowIndex, rowNumber;
    u16 flags;
    u8 *row;
    u8 *rowArg;

    func_802D980C(owner);
    if (owner->menu == NULL) {
        return;
    }
    selection = func_80229AAC(owner->menu);
    if (D_8007DC29) {
        options = &D_8007DC30;
        if (options->option2) {
            item = func_80229AD8(owner->menu, options->option2);
            *(u16 *)((u8 *)item + 0x1E) &= 0xFF7F;
            options->alternate = 0;
            if (options->timer < 0x49 || !options->ready) {
                if (options->active) {
                    options->alternate = (u8)1;
                } else {
                    *(u16 *)((u8 *)item + 0x1E) |= 0x80;
                }
            }
        }
        state = &D_8007DC30;
        if (state->option1) {
            item = func_80229AD8(owner->menu, state->option1);
            if (state->active) {
                flags = *(u16 *)((u8 *)item + 0x1E) & 0xFF7F;
            } else {
                flags = *(u16 *)((u8 *)item + 0x1E) | 0x80;
            }
            *(u16 *)((u8 *)item + 0x1E) = flags;
        }

        if ((D_800590C0 & 0x9000) && !(owner->flags & 0x80)) {
            state = &D_8007DC30;
            if (selection == state->option0) {
                if (!(*(u16 *)((u8 *)func_80229AD8(owner->menu, selection) + 0x1E) & 0x80)) {
                    state->selected = selection;
                    func_802D95CC(owner, 0);
                }
            } else if (selection == state->option2) {
                if (!(*(u16 *)((u8 *)func_80229AD8(owner->menu, selection) + 0x1E) & 0x80)) {
                    state->selected = selection;
                    func_802D95CC(owner, 2);
                }
            } else if (selection == state->option1) {
                if (!(*(u16 *)((u8 *)func_80229AD8(owner->menu, selection) + 0x1E) & 0x80)) {
                    state->selected = selection;
                    func_802D95CC(owner, 1);
                }
            } else if (selection == state->cancel) {
                goto cancel;
            } else if (selection >= state->start) {
                func_802D9400(owner);
            }
        } else if ((D_800590C0 & 0x4000) && !(owner->flags & 0x80)) {
            state = &D_8007DC30;
            if (selection >= state->start) {
                selected = func_80229AD8(owner->menu, state->selected);
                owner->menu->selected = selected;
                state->mode = 3;
            } else {
cancel:
                func_8022954C(owner);
            }
        } else {
            state_1 = &D_8007DC30;
            if (selection >= state_1->start) {
                if (state_1->first && selection < state_1->start + state_1->skip) {
                    state_1->first--;
                    owner->menu->selected = owner->menu->selected->previous;
                }
                state_2 = &D_8007DC30;
                if (state_2->first < 16 - state_2->tail && selection > state_2->start + state_2->skip) {
                    state_2->first++;
                    owner->menu->selected = owner->menu->selected->next;
                }
            }
        }

        list = D_8007E074;
        loopState = &D_8007DC30;
        item = func_80229AD8(list, loopState->start);
        if (item != NULL) {
            rowIndex = loopState->first;
            defaultLabel = D_2D6E28;
            one = 1;
            row = loopState->rows + rowIndex * 0x3C;
            { s32 __add_a = (loopState->rows + 0x20); s32 __add_b = rowIndex * 0x3C; rowArg = __add_b + __add_a; }
            rowNumber = rowIndex + one;
            do {
                if (rowIndex >= 16) {
                    return;
                }
                flags = *(u16 *)((u8 *)item + 0x1E) & 0xFF7F;
                *(u16 *)((u8 *)item + 0x1E) = flags;
                switch ((u32)(loopState->mode)) {
                case 2:
                    if (loopState->alternate && !row[0x5B]) {
                        *(u16 *)((u8 *)item + 0x1E) = flags | 0x80;
                    }
                    break;
                case 1:
                    if (!row[0x5B]) {
                        *(u16 *)((u8 *)item + 0x1E) = flags | 0x80;
                    }
                    break;
                case 0:
                    if (!row[0x5A]) {
                        goto unnamed;
                    }
                    *(u16 *)((u8 *)item + 0x1E) = flags | 0x80;
                    break;
                }

                if (row[0x5A]) {
                    func_801186D0(item->text[D_8007DB78[0x8E]], D_2D6E08, rowNumber, rowArg);
                } else {
                    const char *fmt;
                    const char *label;
unnamed:
                    fmt = D_2D6E10;
                    label = D_2D6E24;
                    do { func_801186D0(item->text[D_8007DB78[0x8E]], fmt, rowNumber, rowArg,
                                  *(s16 *)(row + 0x58),
                                  *(s16 *)(row + 0x58) == one ? label : defaultLabel); } while (0);
                }
                item = item->previous;
                do { row += 0x3C; } while (0);
                do { rowArg += 0x3C; } while (0);
                rowNumber++;
                rowIndex++;
            } while (item != NULL);
        }
    } else {
        state_3 = &D_8007DC30;
        if (selection >= state_3->start) {
            selected = func_80229AD8(owner->menu, state_3->selected);
            owner->menu->selected = selected;
            state_3->mode = 3;
        }
    }
}
