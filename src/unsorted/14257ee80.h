#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14257f190_0 s_1400f03a0_0
#define s_14257f190_16 s_1400f0530_1
#define s_14257f190_35 s_1400f0530_1
#define s_14257f190_33 s_1400f0c20_2
#define s_14257f190_34 s_1400f0c20_2
#define s_14257ee80_34 s_14257ee80_33

struct s_14257ee80_1 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257ee80_1) == 24, "");
struct s_14257ee80_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    union { uint64_t f0x18_64; double f0x18_f64; };
    uint8_t _pad_0x20[8];
    union { uint64_t f0x28_64; double f0x28_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257ee80_32) == 48, "");
struct s_14257ee80_33 {
    uint8_t _pad_0x0[24];
    union { uint64_t f0x18_64; double f0x18_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257ee80_33) == 32, "");
struct s_14257f190_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257f190_32) == 88, "");
struct s_14257f190_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257f190_36) == 64, "");

struct s_14257ee80_1;
struct s_1400f03a0_0;

void sub_14257ee80(void *a1, struct s_14257ee80_1 *a2);
void sub_14257f190(struct s_14257f190_0 *a1);
uint64_t sub_14257f250(void *a1);

#ifdef __cplusplus
}
#endif
