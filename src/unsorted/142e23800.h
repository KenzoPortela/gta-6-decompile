#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e23e40_32 s_14006a390_1
#define s_142e24b40_0 s_1402b1050_0
#define s_142e24b70_1 s_142e23e40_33
#define s_142e23e40_34 s_1402f3a80_38
#define s_142e23e40_35 s_140004220_32
#define s_142e23e40_36 s_140050480_35
#define s_142e23e40_37 s_140050480_35
#define s_142e24d40_1 s_140005030_32
#define s_142e24d40_2 s_140005030_32

struct s_142e23800_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[2376];
            uint64_t f0x960_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e23800_32) == 2408, "");
struct s_142e23800_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[2376];
            uint64_t f0x960_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[8];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e23800_33) == 2408, "");
struct s_142e23e40_33 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint8_t _pad_0x18[2];
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e23e40_33) == 28, "");

struct s_1402b1050_0;
struct s_142e23e40_33;
struct s_140005030_32;
struct s_140005030_32;

extern uint8_t g_147c749f4[];
extern uint8_t g_147c74a00[];
extern uint8_t g_147c74a04[];
extern uint8_t g_147c74a10[];
extern uint8_t g_147c75210[];
extern uint8_t g_147c75340[];
extern uint8_t g_147c75360[];
extern uint8_t g_147c75378[];
extern uint8_t g_147c7df10[];
extern uint8_t g_147c7df14[];
extern uint8_t g_147c7df20[];
extern uint8_t g_147c7e720[];
extern uint8_t g_147c7e850[];
extern uint8_t g_147c7e870[];
extern uint8_t g_147c7e888[];

void sub_142e23800(void);
void sub_142e23e40(void *a1);
int8_t sub_142e24ab0(uint32_t a1, uint8_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6);
void sub_142e24b40(struct s_142e24b40_0 *a1, void *a2, void *a3);
void sub_142e24b70(void *a1, struct s_142e24b70_1 *a2, void *a3, void *a4);
int8_t sub_142e24d40(void *a1, struct s_142e24d40_1 *a2, struct s_142e24d40_2 *a3, void *a4);
uint128_t sub_142e24fb0(void *a1, void *a2, void *a3, void *a4);
uint128_t sub_142e25170(void *a1, void *a2, void *a3, void *a4);
void sub_142e25360(void *a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
