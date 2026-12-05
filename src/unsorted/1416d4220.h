#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416d4220_0 s_1406f0c70_33
#define s_1416d42d0_32 s_140001550_32
#define s_1416d42d0_33 s_14019b410_44

struct s_1416d42d0_34 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d42d0_34) == 32, "");
struct s_1416d42d0_35 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d42d0_35) == 32, "");
struct s_1416d42d0_36 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d42d0_36) == 32, "");
struct s_1416d42d0_37 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d42d0_37) == 32, "");

struct s_1406f0c70_33;

extern uint8_t g_14ab4e850[];
extern uint8_t g_14ab4e868[];
extern uint8_t g_14ab509b0;
extern uint8_t g_14ab509cf;

uint64_t sub_1416d4220(struct s_1416d4220_0 *a1);
uint64_t sub_1416d42d0(void *a1);

#ifdef __cplusplus
}
#endif
