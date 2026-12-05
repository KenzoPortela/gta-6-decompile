#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145047980_1 s_1400016d0_33
#define s_145047980_32 s_140193290_1
#define s_145047b40_0 s_1435b5810_35

struct s_145047b80_32 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145047b80_32) == 16, "");
#define s_145047980_0 class_14646e7e0

struct class_14646e7e0;
struct s_1400016d0_33;
struct s_1435b5810_35;

uint64_t sub_145047980(struct class_14646e7e0 *a1, struct s_145047980_1 *a2, struct s_145047b40_0 *a3);
int8_t sub_145047b40(struct s_145047b40_0 *a1, uint8_t a2);
int32_t sub_145047b80(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
