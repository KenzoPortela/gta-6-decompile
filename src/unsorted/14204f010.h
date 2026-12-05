#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14204f010_33 s_14005bce0_37
#define s_14204f010_32 s_1404ef290_32

struct s_14204f010_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204f010_1) == 24, "");
struct s_14204f010_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204f010_34) == 16, "");
struct s_14204f010_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[12];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204f010_35) == 69, "");
#define s_14204f010_0 class_1465007f0

struct class_1465007f0;
struct s_14204f010_1;

void sub_14204f010(struct class_1465007f0 *a1, struct s_14204f010_1 *a2);

#ifdef __cplusplus
}
#endif
