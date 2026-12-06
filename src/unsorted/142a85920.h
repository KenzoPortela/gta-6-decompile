#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a85920_0 s_14046d820_33
#define s_142a85920_1 s_14006aff0_33
#define s_142a85920_32 s_1400095e0_32
#define s_142a859e0_0 s_142a85920_32
#define s_142a859e0_1 s_1405a6a00_1
#define s_142a859e0_32 s_140014c20_0
#define s_142a85a90_0 s_140003fc0_0
#define s_142a85b30_32 s_1400095e0_32

struct s_142a85920_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a85920_33) == 40, "");

struct s_14046d820_33;
struct s_14006aff0_33;
struct s_1400095e0_32;
struct s_1405a6a00_1;
struct s_140003fc0_0;

uint64_t sub_142a85920(struct s_142a85920_0 *a1, struct s_142a85920_1 *a2);
void sub_142a859e0(struct s_142a859e0_0 *a1, struct s_142a859e0_1 *a2);
uint64_t sub_142a85a70(uint32_t a1, void *a2);
void sub_142a85a90(struct s_142a85a90_0 *a1);
uint64_t sub_142a85b30(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
