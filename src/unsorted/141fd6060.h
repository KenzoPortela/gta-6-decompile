#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd6060_32 s_1400016d0_33
#define s_141fd6060_44 s_1400016d0_33
#define s_141fd6060_46 s_1400016d0_33
#define s_141fd6060_33 s_140001440_33
#define s_141fd6060_34 s_140001440_34
#define s_141fd6060_35 s_140013a90_34
#define s_141fd6060_37 s_140001440_34
#define s_141fd6060_40 s_140001440_32
#define s_141fd6060_42 s_140013a90_34
#define s_141fd6060_43 s_140001440_32
#define s_141fd6060_45 s_140001440_34
#define s_141fd6060_47 s_140002320_36
#define s_141fd6060_48 s_140001440_34

struct s_141fd6060_36 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[5660];
    union { uint32_t f0x1634_32; float f0x1634_f32; };
    union { uint32_t f0x1638_32; float f0x1638_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd6060_36) == 5692, "");
struct s_141fd6060_39 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[124];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd6060_39) == 156, "");
struct s_141fd6060_41 {
    uint8_t _pad_0x0[588];
    union { uint32_t f0x24c_32; float f0x24c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd6060_41) == 592, "");
#define s_141fd6060_38 class_146377de0

extern uint8_t g_147c31f52;
extern uint32_t g_147c32064;
extern uint32_t g_147c3206c;
extern uint32_t g_14a94afa0;
extern uint32_t g_14a94b280;

uint64_t sub_141fd6060(void);

#ifdef __cplusplus
}
#endif
