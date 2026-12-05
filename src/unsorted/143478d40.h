#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143478d40_1 s_1400016d0_33
#define s_143478d40_0 s_1409f59d0_0

struct s_143478d40_33 {
    uint8_t _pad_0x0[864];
    uint32_t f0x360_32;
    uint8_t _pad_0x364[110];
    uint8_t f0x3d2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143478d40_33) == 979, "");
struct s_143478d40_34 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143478d40_34) == 4592, "");
struct s_143478d40_35 {
    uint8_t _pad_0x0[10992];
    uint32_t f0x2af0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143478d40_35) == 10996, "");
#define s_143478d40_32 class_146415300

struct class_14640ee90;
struct s_1400016d0_33;

uint64_t sub_143478d40(struct class_14640ee90 *a1, struct s_143478d40_1 *a2);

#ifdef __cplusplus
}
#endif
