#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d45400_2 s_1400016d0_33
#define s_141d45140_0 s_140674c70_0
#define s_141d45140_33 s_140906100_0
#define s_141d45140_35 s_140906100_0
#define s_141d45400_32 s_140001440_34
#define s_141d45400_33 s_1400019e0_34
#define s_141d45400_34 s_1400019e0_34
#define s_141d45400_35 s_140001440_34

struct s_141d45140_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d45140_34) == 16, "");
struct s_141d45400_1 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[24];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d45400_1) == 260, "");
#define s_141d45140_36 class_1463b7340
#define s_141d45140_32 class_1463b81e0

struct s_140674c70_0;
struct s_141d45400_1;
struct s_1400016d0_33;

void sub_141d45140(struct s_141d45140_0 *a1, struct s_141d45400_2 *a2);
void sub_141d45400(uint64_t a1, struct s_141d45400_1 *a2, struct s_141d45400_2 *a3);

#ifdef __cplusplus
}
#endif
