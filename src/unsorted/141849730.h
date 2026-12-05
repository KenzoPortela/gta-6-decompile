#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141849730_1 s_1400016d0_33
#define s_1418499f0_1 s_1400016d0_33
#define s_141849a70_1 s_1400016d0_33
#define s_141849b10_1 s_1400016d0_33
#define s_141849c10_2 s_1400016d0_33
#define s_141849c70_1 s_1400016d0_33
#define s_141849f50_1 s_1400016d0_33
#define s_141849890_0 s_141667fe0_0
#define s_141849900_0 s_141667fe0_0
#define s_141849970_0 s_141667fe0_0
#define s_141849b10_0 s_141667fe0_0
#define s_141849c10_0 s_141667fe0_0
#define s_141849c70_0 s_141667fe0_0
#define s_141849da0_0 s_141667fe0_0
#define s_141849f50_0 s_141667fe0_0
#define s_141849900_32 s_14006a130_0
#define s_141849a70_32 s_14003a110_32
#define s_141849a70_33 s_140da68a0_33
#define s_141849c70_33 s_14014e780_34
#define s_141849c70_35 s_140293fa0_33
#define s_141849c70_36 s_14000b5b0_33
#define s_141849da0_32 s_140001440_34
#define s_141849da0_34 s_14000cce0_40
#define s_141849da0_35 s_140001440_34
#define s_141849da0_37 s_14000cce0_40
#define s_141849f50_32 s_140001440_34
#define s_141849f50_36 s_1402018a0_1
#define s_141667d80_0 s_1400016d0_33

struct s_141849c70_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141849c70_32) == 4304, "");
struct s_141849c70_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141849c70_34) == 24, "");
struct s_141849da0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141849da0_33) == 88, "");
struct s_141849da0_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141849da0_36) == 88, "");
struct s_141849f50_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[1184];
            uint64_t f0x4f8_64;
            uint8_t _pad_0x500[1];
            uint8_t f0x501_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1275];
            uint8_t f0x4fb_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141849f50_35) == 1282, "");
struct s_141849f50_37 {
    uint8_t _pad_0x0[1276];
    uint8_t f0x4fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141849f50_37) == 1277, "");
#define s_141849f50_34 class_146303640
#define s_141849730_0 class_1463c9130
#define s_1418499f0_0 class_1463c9130
#define s_141849f50_33 class_146528800

struct class_1463c9130;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_149a630a8;

int32_t sub_141849730(struct class_1463c9130 *a1, struct s_141849730_1 *a2);
int32_t sub_1418497d0(struct class_1463c9130 *a1, struct s_141849f50_1 *a2);
int32_t sub_141849800(struct class_1463c9130 *a1, uint32_t a2);
int32_t sub_141849830(struct class_1463c9130 *a1);
int32_t sub_141849860(struct class_1463c9130 *a1, uint32_t a2);
int32_t sub_141849890(struct class_1463c9130 *a1, struct s_141849a70_1 *a2);
int8_t sub_1418498c0(struct class_1463c9130 *a1, struct s_1418499f0_1 *a2);
int8_t sub_141849900(struct class_1463c9130 *a1, uint32_t a2);
int8_t sub_141849970(struct class_1463c9130 *a1);
int32_t sub_1418499f0(struct class_1463c9130 *a1, struct s_1418499f0_1 *a2);
int32_t sub_141849a70(struct s_141667d80_0 *a1, struct s_141849a70_1 *a2);
int8_t sub_141849b10(struct class_1463c9130 *a1, struct s_141849b10_1 *a2);
void sub_141849c10(struct class_1463c9130 *a1, void *a2, struct s_141849c10_2 *a3);
int32_t sub_141849c70(struct class_1463c9130 *a1, struct s_141849c70_1 *a2);
int8_t sub_141849da0(struct class_1463c9130 *a1, uint32_t a2);
int32_t sub_141849f50(struct class_1463c9130 *a1, struct s_141849f50_1 *a2);

#ifdef __cplusplus
}
#endif
