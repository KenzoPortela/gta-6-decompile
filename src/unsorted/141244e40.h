#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412450f0_1 s_1400016d0_33
#define s_141244e40_32 s_1401e0ed0_34
#define s_141244f80_2 s_140026270_2
#define s_1412450f0_32 s_1400019e0_34
#define s_1412450f0_33 s_1400019e0_34

struct s_141244e40_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[116];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141244e40_33) == 144, "");
#define s_1412450f0_0 class_146527878
#define s_141244e40_0 class_146545050

struct class_1461fd2b0;
struct class_146527878;
#define s_141244e40_0 class_146545050
struct class_146545050;
struct s_140026270_2;
struct s_1400016d0_33;

extern uint32_t g_14924f95c;

void sub_141244e40(struct s_141244e40_0 *a1);
void sub_141244f40(uint32_t a1, uint32_t a2, void *a3);
int32_t sub_141244f50(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
