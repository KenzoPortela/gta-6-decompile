#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14159dc10_0 s_140071fe0_1
#define s_14159dd00_1 s_140071fe0_1
#define s_14159dd50_0 s_140071fe0_1
#define s_14159dc10_34 s_1400bd450_32
#define s_14159dd00_32 s_1400bd450_32
#define s_14159e0c0_36 s_1400bf7d0_0
#define s_14159dc10_32 s_140189580_32
#define s_14159dd50_32 s_140189580_32
#define s_14159dc10_33 s_140189580_33
#define s_14159dd50_33 s_140189580_33
#define s_14159daa0_33 s_140014c20_0
#define s_14159db30_32 s_140077920_32
#define s_14159db80_32 s_14049fe10_0
#define s_14159e0c0_35 s_14159db80_32
#define s_14159db80_33 s_140001440_34
#define s_14159db80_34 s_140004850_16
#define s_14159dc10_35 s_1400065c0_32
#define s_14159dd00_34 s_140064f50_34
#define s_14159e0c0_32 s_140001440_34
#define s_14159e0c0_34 s_140004850_16

struct s_14159daa0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159daa0_32) == 16, "");
struct s_14159dd00_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159dd00_33) == 16, "");
struct s_14159e0c0_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e0c0_33) == 144, "");
#define s_14159db80_0 class_14652c320
#define s_14159e0c0_0 class_14652c320
#define s_14159dd00_0 class_146627d10
#define s_14159df90_32 class_146628a10

struct class_14652c320;
#define s_14159dd00_0 class_146627d10
struct class_146627d10;

extern const uint8_t g_14652ccd8[];
extern uint64_t g_1492c7420;

uint64_t sub_14159db80(struct class_14652c320 *a1);
int8_t sub_14159dc10(struct class_14652c320 *a1);
uint32_t sub_14159dcf0(uint32_t a1);
void sub_14159dd00(struct s_14159dd00_0 *a1, struct class_14652c320 *a2);
int32_t sub_14159dd50(struct class_14652c320 *a1);
void *sub_14159df90(uint64_t a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint32_t a7);
void sub_14159e0c0(struct class_14652c320 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
