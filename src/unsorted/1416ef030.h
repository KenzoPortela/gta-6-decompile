#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416ef0c0_33 s_140073030_34
#define s_1416ef0c0_34 s_1400b64e0_34
#define s_1416ef0c0_35 s_1400ea7f0_35
#define s_1416ef0c0_38 s_140007b80_0

struct s_1416ef030_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[283];
    uint8_t f0x123_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef030_0) == 292, "");
struct s_1416ef0c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef0c0_32) == 24, "");
struct s_1416ef0c0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef0c0_36) == 16, "");
struct s_1416ef0c0_37 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef0c0_37) == 56, "");
#define s_1416ef030_1 class_1462e68f0

struct s_1416ef030_0;
#define s_1416ef030_1 class_1462e68f0
struct class_1462e68f0;

void sub_1416ef030(struct s_1416ef030_0 *a1, struct s_1416ef030_1 *a2, uint8_t a3);
int8_t sub_1416ef0c0(void *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
