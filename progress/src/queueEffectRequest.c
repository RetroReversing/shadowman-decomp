/* current candidate baseline */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
M2C_UNK updateCacheEntry(s32);
void mtxMulPoint(f32, f32, f32, void *, void *);
#define sp18 (*(f32 *)(sp + 0x0))
#define sp1C (*(f32 *)(sp + 0x4))
#define sp20 (*(f32 *)(sp + 0x8))
#define sp28 (*(f32 *)(sp + 0x10))
#define sp2C (*(f32 *)(sp + 0x14))
#define sp30 (*(f32 *)(sp + 0x18))
/* Updates one animation slot of `holder`: when the requested index or pending flag changes, it stores the new index, runs the slot's callback, and applies the table's offset to `actor`. */ void queueEffectRequest(void *actor, void *holder, s32 animIndex, s32 speedOverride, s32 blendValue, s32 slot) {
    u8 sp[32];
    M2C_UNK (*temp_v0_2)(u16, s32);
    f32 temp_fa0, temp_fa1, temp_fv1, temp_fv1_2, temp_fv1f;
    s16 temp_v1_2, temp_v1_4;
    s32 temp_v1_3, temp_a1, temp_a1_2, temp_s3, var_v0, var_v0_2, temp_a0;
    void *temp_a0_2, *temp_a0_3, *temp_v0, *temp_v0_3, *temp_v0_4;
    void *temp_v1, *temp_v1_5, *temp_v1_6, *temp_v1_7;
    s16 *dst_row;

    temp_v1 = holder + (slot * 2);
    temp_a0 = (u16) M2C_FIELD(temp_v1, s16 *, 0);
    if ((animIndex != M2C_FIELD(temp_v1, s16 *, 0)) || (M2C_FIELD(temp_v1, s16 *, 0x2A) != 0)) {
        temp_s3 = M2C_FIELD(holder, s32 *, 0x30);
        M2C_FIELD(temp_v1, u16 *, 0x1E) = temp_a0;
        M2C_FIELD(temp_v1, s16 *, 0) = animIndex;
        M2C_FIELD(temp_v1, u16 *, 0x24) = (u16) M2C_FIELD(temp_v1, u16 *, 0x12);
        if (speedOverride >= 0) M2C_FIELD(temp_v1, u16 *, 0x12) = (u16) speedOverride;
        M2C_FIELD(temp_v1, s16 *, 6) = (s16) blendValue;
        M2C_FIELD(temp_v1, s16 *, 0xC) = (s16) blendValue;
        temp_v1_2 = (s16) M2C_FIELD(temp_v1, u16 *, 0x1E);
        if (temp_v1_2 != -1) {
            temp_v0 = M2C_FIELD(((temp_v1_2 * 0x38) + temp_s3), void **, 8);
            if (temp_v0 != NULL) {
                temp_v0_2 = M2C_FIELD(temp_v0, M2C_UNK (**)(u16, s32), 4);
                if (temp_v0_2 != NULL) temp_v0_2(temp_a0, blendValue);
            }
        }
        if (animIndex > 0) {
            temp_v0_3 = (animIndex * 0x38) + temp_s3;
            temp_fa0 = M2C_FIELD(temp_v0_3, f32 *, 0x18);
            temp_fa1 = M2C_FIELD(temp_v0_3, f32 *, 0x1C);
            temp_fv1 = M2C_FIELD(temp_v0_3, f32 *, 0x20);
            var_v0 = slot * 2;
            if ((temp_fa0 + temp_fa1 + temp_fv1) != 0.0f) {
                mtxMulPoint(temp_fa0, temp_fa1, temp_fv1, &sp18, actor + 0x34);
                M2C_FIELD(actor, f32 *, 0xC) = (f32)(M2C_FIELD(actor, f32 *, 0xC) + sp18);
                M2C_FIELD(actor, f32 *, 0x10) = (f32)(M2C_FIELD(actor, f32 *, 0x10) + sp1C);
                M2C_FIELD(actor, f32 *, 0x14) = (f32)(M2C_FIELD(actor, f32 *, 0x14) + sp20);
                goto block_11;
            }
        } else {
block_11:
            var_v0 = slot * 2;
        }
        temp_a0_2 = holder + var_v0;
        temp_v1_3 = M2C_FIELD(temp_a0_2, s16 *, 0);
        M2C_FIELD(temp_a0_2, s16 *, 0x2A) = 0;
        if (temp_v1_3 != -1) {
            M2C_FIELD(temp_a0_2, u16 *, 0x18) = (u16) M2C_FIELD(((temp_v1_3 * 0x38) + M2C_FIELD(holder, s32 *, 0x30)), u16 *, 0x30);
            updateCacheEntry(M2C_FIELD(holder, s32 *, 0x34) + (M2C_FIELD(((M2C_FIELD(temp_a0_2, s16 *, 0) * 0x38) + M2C_FIELD(holder, s32 *, 0x30)), s16 *, 0x2C) * 0xC));
            var_v0_2 = slot * 2;
            if (slot == 2) {
                temp_v1_4 = M2C_FIELD(holder, s16 *, 0x22);
                if (temp_v1_4 != -1) {
                    updateCacheEntry(M2C_FIELD(holder, s32 *, 0x34) + (M2C_FIELD(((temp_v1_4 * 0x38) + M2C_FIELD(holder, s32 *, 0x30)), s16 *, 0x2C) * 0xC));
                    temp_a1 = M2C_FIELD(holder, s32 *, 0x30);
                    temp_a1_2 = M2C_FIELD(holder, s32 *, 0x34);
                    temp_v0_4 = M2C_FIELD(((M2C_FIELD(((M2C_FIELD(holder, s16 *, 0x22) * 0x38) + temp_a1), s16 *, 0x2C) * 0xC) + temp_a1_2), void **, 8);
                    temp_a0_3 = M2C_FIELD(((M2C_FIELD(((M2C_FIELD(holder, s16 *, 4) * 0x38) + temp_a1), s16 *, 0x2C) * 0xC) + temp_a1_2), void **, 8);
                    if ((temp_a0_3 != NULL) && (temp_v0_4 != NULL)) {
                        temp_fv1f = *(f32 *)0x202624;
                        temp_fv1_2 = (M2C_FIELD(temp_v0_4, f32 *, 0x18) - M2C_FIELD(temp_a0_3, f32 *, 0x18)) * temp_fv1f;
                        sp28 = temp_fv1_2;
                        sp2C = (M2C_FIELD(temp_v0_4, f32 *, 0x1C) - M2C_FIELD(temp_a0_3, f32 *, 0x1C)) * temp_fv1f;
                        sp30 = (M2C_FIELD(temp_v0_4, f32 *, 0x20) - M2C_FIELD(temp_a0_3, f32 *, 0x20)) * temp_fv1f;
                        temp_v1_5 = M2C_FIELD(holder, void **, 0x40);
                        M2C_FIELD(temp_v1_5, s16 *, 0x38) = (s16)(s32)((f32)M2C_FIELD(temp_v1_5, s16 *, 0x38) + temp_fv1_2);
                        temp_v1_6 = M2C_FIELD(holder, void **, 0x40);
                        M2C_FIELD(temp_v1_6, s16 *, 0x3A) = (s16)(s32)((f32)M2C_FIELD(temp_v1_6, s16 *, 0x3A) + *(volatile f32 *)(sp + 0x14));
                        temp_v1_7 = M2C_FIELD(holder, void **, 0x40);
                        M2C_FIELD(temp_v1_7, s16 *, 0x3C) = (s16)(s32)((f32)M2C_FIELD(temp_v1_7, s16 *, 0x3C) + *(volatile f32 *)(sp + 0x18));
                    }
                }
                goto block_19;
            }
        } else {
            M2C_FIELD(temp_a0_2, u16 *, 0x18) = 0U;
block_19:
            var_v0_2 = slot * 2;
        }
        dst_row = (s16 *)((s8 *)holder + (slot * 2));
        M2C_FIELD(dst_row, s16 *, 0x38) = 0;
    }
}
