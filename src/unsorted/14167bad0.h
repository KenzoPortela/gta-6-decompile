#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14167bad0_33 s_1400016d0_33
#define s_14167bd20_0 s_1400016d0_33
#define s_14167bad0_32 s_1401a0a40_32
#define s_14167bad0_34 s_14006a130_0
#define s_14167bad0_35 s_14000e2a0_37
#define s_14167bc70_16 s_1401f7500_127
#define s_14167bc70_32 s_1401f7500_127
#define s_14167bcb0_32 s_1403f98d0_32
#define s_14167bd20_32 s_14003eee0_32
#define s_14167bd20_33 s_140001440_32
#define s_14167bd20_35 s_14001b020_1
#define s_14167be00_32 s_140001440_32
#define s_14167be00_33 s_1411d2660_34

struct s_14167bd20_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167bd20_34) == 32, "");
struct s_14167be00_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t _pad_0xa[2];
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
            uint8_t _pad1_0xa[2];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167be00_0) == 20, "");

struct class_146519440;
struct s_1400016d0_33;
struct s_14167be00_0;

extern uint32_t g_149c37858;
extern uint32_t g_149c37868;
extern uint32_t g_14a02db44;
extern uint32_t g_14a950434;

void sub_14167bc40(uint32_t a1, uint32_t a2);
void sub_14167bc70(uint32_t a1, uint32_t a2);
int32_t sub_14167bcb0(uint32_t a1, uint32_t a2);
void sub_14167bd20(struct s_14167bd20_0 *a1);
void sub_14167be00(struct s_14167be00_0 *a1);

#ifdef __cplusplus
}
#endif
