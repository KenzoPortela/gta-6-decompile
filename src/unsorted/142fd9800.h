#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fd9800_0 s_140096f50_193
#define s_142fd9800_32 s_14042c020_36
#define s_142fd9800_34 s_140c04800_0

struct s_142fd9800_33 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[452];
    uint32_t f0x38c_32;
    uint8_t _pad_0x390[71];
    uint8_t f0x3d7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd9800_33) == 984, "");

struct s_140096f50_193;

int32_t sub_142fd9800(struct s_142fd9800_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
