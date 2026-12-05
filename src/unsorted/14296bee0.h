#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14296bee0_33 s_14002eb40_36
#define s_14296bee0_34 s_142969d50_33
#define s_14296c160_0 s_14000b810_32
#define s_14296c160_32 s_14004cb50_0
#define s_14296c160_33 s_140439600_32

struct s_14296bee0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14296bee0_32) == 28, "");
#define s_14296bee0_0 class_146303500

#define s_14296bee0_0 class_146303500
struct class_146303500;
struct s_14000b810_32;

void sub_14296bee0(struct s_14296bee0_0 *a1);
void sub_14296c160(struct s_14296c160_0 *a1, uint16_t a2, uint16_t a3);
void sub_14296c220(void *a1);

#ifdef __cplusplus
}
#endif
