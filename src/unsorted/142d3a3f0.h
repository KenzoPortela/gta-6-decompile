#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d3a800_1 s_1400016d0_33
#define s_142d3a960_0 s_1400016d0_33
#define s_142d3a3f0_1 s_140001440_32
#define s_142d3a3f0_33 s_1400ca9a0_35
#define s_142d3a3f0_34 s_140001440_34
#define s_142d3a3f0_36 s_1401148f0_33
#define s_142d3a790_1 s_140001440_32
#define s_142d3a790_32 s_1401148f0_33
#define s_142d3a800_32 s_140080e00_33
#define s_142d3a880_32 s_140001440_34

struct s_142d3a3f0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d3a3f0_32) == 42, "");
#define s_142d3a3f0_35 class_146628a10
#define s_142d3a3f0_37 class_146628a10
#define s_142d3a3f0_38 class_146628a10

struct s_140001440_32;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_1400016d0_33;

uint64_t class_146372d30__vf11(uint64_t a1, struct s_142d3a3f0_1 *a2);
int32_t class_146372d30__vf12(uint64_t a1, struct s_142d3a790_1 *a2);
int32_t class_146372d30__vf38(uint64_t a1, struct s_142d3a800_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5);
int32_t sub_142d3a880(void *a1, uint16_t a2, void *a3, uint32_t a4);
void sub_142d3a960(struct s_142d3a960_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
