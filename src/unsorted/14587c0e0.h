#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14587c0e0_1 s_140001440_32
#define s_14587c0e0_33 s_1401ee7c0_32
#define s_14587c0e0_35 s_140001140_32
#define s_14587c0e0_36 s_14451fc10_32
#define s_14587c0e0_37 s_140001340_34
#define s_14132acb0_0 s_14077d5c0_0

struct s_14587c0e0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14587c0e0_32) == 2208, "");
struct s_14587c0e0_34 {
    uint8_t _pad_0x0[48800];
    union { uint32_t f0xbea0_32; float f0xbea0_f32; };
    uint8_t _pad_0xbea4[1612];
    uint32_t f0xc4f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14587c0e0_34) == 50420, "");

struct s_14077d5c0_0;
struct s_140001440_32;

extern uint8_t g_1475a18cc;
extern uint8_t g_1475a18dc;

void sub_14587c0e0(struct s_14132acb0_0 *a1, struct s_14587c0e0_1 *a2);
int8_t sub_14587c3b0(uint32_t a1);
float sub_14587c410(void *a1, float a2, void *a3);

#ifdef __cplusplus
}
#endif
