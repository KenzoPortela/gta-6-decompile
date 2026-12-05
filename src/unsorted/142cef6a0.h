#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cefa90_32 s_1400df830_33

struct s_142cef6a0_0 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cef6a0_0) == 69, "");

struct s_142cef6a0_0;

extern uint32_t g_1469ece78;
extern uint8_t g_147c273f4;
extern uint8_t g_147c27444;
extern uint8_t g_147c27494;
extern uint8_t g_147c274e4;
extern uint8_t g_147c27534;
extern uint8_t g_147c27584;
extern uint8_t g_147c275d4;
extern uint8_t g_147c27624;
extern uint8_t g_147c27674;
extern uint8_t g_147c276c4;
extern uint8_t g_147c27714;
extern uint8_t g_147c27764;
extern uint8_t g_147c277b4;
extern uint8_t g_147c27804;
extern uint8_t g_147c27854;
extern uint8_t g_147c278a4;
extern uint8_t g_147c278f4;
extern uint8_t g_147c27944;
extern uint8_t g_147c27994;
extern uint8_t g_147c279e4;
extern uint8_t g_147c27a34;
extern uint8_t g_147c27a84;
extern uint8_t g_147c27ad4;
extern uint8_t g_147c27b24;
extern uint8_t g_147c27b74;
extern uint8_t g_147c27bc4;
extern uint8_t g_147c27c14;
extern uint8_t g_147c27c64;
extern uint8_t g_147c27cb4;
extern uint8_t g_147c27d04;
extern uint8_t g_147c27d54;
extern uint8_t g_147c27da4;
extern uint8_t g_147c27df4;
extern uint8_t g_147c27e44;
extern uint8_t g_147c27e94;
extern uint8_t g_147c27ee4;
extern uint8_t g_147c27f34;
extern uint8_t g_147c27f84;
extern uint8_t g_147c27fd4;

float sub_142cef6a0(struct s_142cef6a0_0 *a1, void *a2, void *a3);
int32_t sub_142cef710(void *a1);
void sub_142cefa20(void);
int32_t sub_142cefa90(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
