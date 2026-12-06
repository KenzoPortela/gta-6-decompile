#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c8e290_32 s_1400016d0_33
#define s_144c8e110_32 s_140001550_32
#define s_144c8e110_33 s_140001550_33
#define s_144c8e110_35 s_142f7a9b0_42
#define s_144c8e110_36 s_14003d350_38
#define s_144c8e290_1 s_144c3df10_1
#define s_144c8e290_33 s_140031d50_32

struct s_144c8e110_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[984];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[40];
    union { uint32_t f0x468_32; float f0x468_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8e110_1) == 1132, "");
struct s_144c8e110_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[16];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[128];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8e110_34) == 268, "");

struct class_1466ff020;
struct s_144c8e110_1;
struct s_144c3df10_1;

extern uint8_t g_14aaf3f80[];
extern uint32_t g_14aaf3f90;
extern uint32_t g_14aaf3f94;

uint64_t sub_144c8e370(void *a1);
void sub_144c8e380(void);

#ifdef __cplusplus
}
#endif
