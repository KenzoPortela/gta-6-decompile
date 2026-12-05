#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141738d40_33 s_1402bc1e0_32
#define s_141738e30_3 s_14041fc70_0
#define s_141738f00_32 s_14041fc70_0
#define s_141738e30_0 s_140e76630_0
#define s_141738f00_0 s_140e76630_0
#define s_141738d40_0 s_140d05190_34
#define s_141738e30_33 s_1405951c0_32
#define s_141738f00_1 s_140094bc0_1
#define s_1453f0c50_0 s_1402bc1e0_32
#define s_145490090_0 s_14041fc70_0

struct s_141738d20_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738d20_2) == 24, "");
#define s_141738d40_32 class_14663e220
#define s_141738e30_32 class_14663e700

struct s_141738d20_2;
struct s_140d05190_34;
struct s_140e76630_0;
struct s_14041fc70_0;
struct s_140e76630_0;
struct s_140094bc0_1;
struct s_1402bc1e0_32;
struct s_14041fc70_0;

void sub_141738d20(uint64_t a1, uint64_t a2, struct s_141738d20_2 *a3, struct s_145490090_0 *a4, uint32_t a5, uint64_t a6);
void sub_141738d40(struct s_141738d40_0 *a1, struct s_145490090_0 *a2, uint32_t a3, struct s_141738e30_3 *a4);
void sub_141738e30(struct s_141738e30_0 *a1, struct s_1453f0c50_0 *a2, uint32_t a3, struct s_141738e30_3 *a4);
void sub_141738f00(struct s_141738f00_0 *a1, struct s_141738f00_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
