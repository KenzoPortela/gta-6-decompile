#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d2b7d0_0 s_1401c2540_0
#define s_141d2b7d0_32 s_140025f40_2
#define s_141d2bd70_0 s_140004550_0

struct s_141d2b7d0_1 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d2b7d0_1) == 8, "");

struct s_1401c2540_0;
struct s_141d2b7d0_1;
struct s_140004550_0;

void sub_141d2b7d0(struct s_141d2b7d0_0 *a1, struct s_141d2b7d0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7);
void sub_141d2bd70(struct s_141d2bd70_0 *a1, int32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
