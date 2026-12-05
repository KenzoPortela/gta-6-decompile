#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14525ad80_32 s_1400016d0_33
#define s_14525ad80_34 s_1400016d0_33
#define s_14525b0a0_0 s_1400016d0_33
#define s_14525ad80_33 s_140001440_34
#define s_14525ad80_36 s_140002320_36
#define s_14525ad80_37 s_140001440_34
#define s_14525b0a0_33 s_1401fc5c0_39
#define s_14525b1e0_32 s_140002320_36
#define s_14525b250_32 s_140025f40_2
#define s_14525b250_33 s_140001440_32
#define s_14525b4f0_1 s_140014c20_0
#define s_14525b4f0_2 s_140014c20_0
#define s_14525b4f0_3 s_140014c20_0
#define s_14525b4f0_32 s_1407cd3d0_32
#define s_14525b4f0_33 s_140014c20_0
#define s_14525b4f0_34 s_140007210_32

struct s_14525b0a0_32 {
    uint8_t _pad_0x0[2640];
    uint64_t f0xa50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14525b0a0_32) == 2648, "");
#define s_14525ad80_35 class_1463e5de0

struct class_146472980;
struct class_1464729a0;
struct class_1464729c0;
struct class_1464729e0;
struct class_146472a00;
struct class_146472a60;
struct class_146472b60;
struct s_1400016d0_33;

extern const uint8_t g_1464729e0[];
extern uint8_t g_147599ca4[];

void sub_14525ad80(void);
int32_t sub_14525b0a0(struct s_14525b0a0_0 *a1);
void sub_14525b0f0(void *a1, uint32_t a2, void *a3, void *a4);
int8_t sub_14525b190(void *a1, void *a2);
void *sub_14525b1e0(void *a1, uint32_t a2);
void sub_14525b250(void *a1, uint32_t a2);
void *sub_14525b3b0(void *a1);
int32_t sub_14525b480(uint64_t a1);

#ifdef __cplusplus
}
#endif
