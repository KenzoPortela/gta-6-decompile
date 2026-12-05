#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14134cef0_32 s_1400016d0_33
#define s_14134ccb0_37 s_1401f16c0_32
#define s_14134ccb0_34 s_140051d40_34
#define s_14134ccb0_35 s_1400535c0_34
#define s_14134ccb0_36 s_1400535c0_34
#define s_14134ccb0_38 s_140001440_34
#define s_14134ccb0_39 s_140002320_36
#define s_14134cfa0_32 s_1412eaaa0_0
#define s_14134d040_32 s_14019bd50_35
#define s_14134d060_32 s_14003d350_38
#define s_14134d090_32 s_14003d350_38
#define s_14134d0b0_1 s_140143bb0_42
#define s_14134d1e0_0 s_1400df830_33
#define s_1412eaae0_0 s_14006a130_0

struct s_14134ccb0_32 {
    uint8_t _pad_0x0[3136];
    uint64_t f0xc40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134ccb0_32) == 3144, "");
struct s_14134ccb0_33 {
    uint8_t _pad_0x0[3136];
    uint64_t f0xc40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134ccb0_33) == 3144, "");
struct s_14134d0b0_0 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[3636];
    uint16_t f0xf80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d0b0_0) == 3970, "");
struct s_14134d0b0_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d0b0_32) == 168, "");
#define s_14134cfa0_0 class_1463b5c60

struct class_14619ce68;
struct class_1463b4f30;
struct class_1463b57f0;
struct s_14006a130_0;
#define s_14134cfa0_0 class_1463b5c60
struct class_1463b5c60;
struct s_140143bb0_42;
struct s_1400df830_33;

extern uint16_t g_14ab7ac50;
extern uint8_t g_14ab7ac52;
extern uint16_t g_14ab7ac5c;
extern uint8_t g_14ab7ac5e;

void *sub_14134cfa0(struct s_14134cfa0_0 *a1, uint8_t a2);
uint64_t sub_14134d000(void *a1);
void *sub_14134d010(void *a1);
int8_t sub_14134d040(struct s_1412eaae0_0 *a1);
int32_t sub_14134d1e0(struct s_14134d1e0_0 *a1, uint16_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
