/* Divides a 64-bit numerator by a denominator, storing the quotient in result[0] and the remainder in result[1]. */ void divModS64(s64 *result, s64 numerator, s64 denominator) {
    result[0] = numerator / denominator;
    result[1] = numerator % denominator;
}
