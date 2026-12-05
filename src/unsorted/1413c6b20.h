#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c6b20_1 s_14002cd70_41
#define s_1450ec120_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_1413c6b70_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6b70_1) == 16, "");

struct s_14002cd70_41;
struct s_1413c6b70_1;
struct s_140015390_0;

void sub_1413c6b20(struct s_1450ec120_0 *a1, struct s_1413c6b20_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
float sub_1413c6b70(void *a1, struct s_1413c6b70_1 *a2);

#ifdef __cplusplus
}
#endif
