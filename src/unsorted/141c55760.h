#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c55760_1 s_1400016d0_33
#define s_141c55dc0_0 s_1400016d0_33
#define s_141c55760_32 s_140013a90_34
#define s_141c55c90_32 s_140001440_34
#define s_141c55c90_33 s_14016a190_32
#define s_141c55dc0_1 s_140014c20_0
#define s_141c55dc0_32 s_14000bb80_34
#define s_141c55dc0_33 s_1400dd220_37
#define s_141c55dc0_34 s_140001830_35
#define s_141c562a0_32 s_140051d40_34
#define s_141c562a0_33 s_140001440_32
#define s_141c562a0_34 s_140001440_34
#define s_141c562a0_35 s_140002320_36
#define s_141c562a0_36 s_140001440_34
#define s_141c562a0_37 s_1404fbb70_48

struct s_141c562a0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c562a0_1) == 16, "");
#define s_141c55760_0 class_146660100
#define s_141c55c50_0 class_146660100
#define s_141c562a0_0 class_146660100

struct class_146660100;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140014c20_0;
struct s_141c562a0_1;

uint64_t sub_141c55760(struct class_146660100 *a1, struct s_141c55760_1 *a2);
uint64_t sub_141c55c50(struct class_146660100 *a1);
uint64_t sub_141c55c90(uint32_t a1, uint8_t a2, void *a3, void *a4);
float sub_141c55dc0(struct s_141c55dc0_0 *a1, struct s_141c55dc0_1 *a2, uint32_t a3);
void sub_141c562a0(struct class_146660100 *a1, struct s_141c562a0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
