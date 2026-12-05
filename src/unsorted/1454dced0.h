#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454dced0_37 s_140f9a6b0_1
#define s_1454dced0_32 s_140001550_32
#define s_1454dced0_33 s_140001550_33
#define s_1454dced0_34 s_1404298d0_33
#define s_1454dced0_38 s_140005030_32
#define s_1454dced0_39 s_140040120_33
#define s_1454dced0_40 s_140040120_33
#define s_1454dddc0_0 s_142af2e80_0

struct s_1454dced0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454dced0_0) == 34, "");
struct s_1454dced0_35 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[60];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454dced0_35) == 152, "");
struct s_1454dced0_36 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[60];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[76];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454dced0_36) == 244, "");

struct s_1454dced0_0;
struct s_142af2e80_0;

extern uint64_t g_148766c00;
extern uint32_t g_148766c04;
extern uint64_t g_148766c10;
extern uint32_t g_148766c18;

uint64_t sub_1454dced0(struct s_1454dced0_0 *a1, void *a2);
int8_t sub_1454dddc0(struct s_1454dddc0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
