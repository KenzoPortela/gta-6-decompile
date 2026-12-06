#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423495a0_35 s_140004430_0
#define s_142349780_36 s_140004430_0
#define s_142349d80_38 s_140004430_0
#define s_142349780_45 s_140032520_39
#define s_142348ed0_32 s_1402ef0e0_0
#define s_142349d80_33 s_1402ef0e0_0
#define s_142349200_32 s_14050c330_0
#define s_142349200_33 s_1413d1810_33
#define s_142349490_32 s_140001440_32
#define s_1423494d0_32 s_140001440_32
#define s_1423495a0_32 s_140001550_32
#define s_1423495a0_33 s_140003a10_33
#define s_1423495a0_34 s_1400313f0_36
#define s_1423495a0_36 s_140003a10_33
#define s_1423495a0_37 s_140003a10_33
#define s_1423495a0_38 s_140003a10_33
#define s_1423495a0_39 s_140003a10_33
#define s_142349780_32 s_140001550_32
#define s_142349780_33 s_140003a10_33
#define s_142349780_34 s_14005a470_34
#define s_142349780_35 s_140003a10_33
#define s_142349780_37 s_140003a10_33
#define s_142349780_38 s_140003a10_33
#define s_142349780_39 s_140003a10_33
#define s_142349780_40 s_140003a10_33
#define s_142349780_41 s_140003a10_33
#define s_142349780_42 s_1411a2950_33
#define s_142349780_43 s_14005a470_37
#define s_142349780_44 s_140003a10_33
#define s_142349bd0_32 s_140001550_32
#define s_142349bd0_33 s_140003a10_33
#define s_142349bd0_34 s_140031a00_34
#define s_142349d80_32 s_140001550_32
#define s_142349d80_34 s_140003a10_33
#define s_142349d80_35 s_140125ba0_34
#define s_142349d80_36 s_140003a10_33
#define s_142349d80_37 s_140003a10_33
#define s_142349d80_39 s_140003a10_33
#define s_142349d80_40 s_140003a10_33
#define s_142349d80_41 s_140003a10_33
#define s_142349d80_42 s_140003a10_33
#define s_142349d80_43 s_140003a10_33
#define s_142349d80_44 s_1411a2950_33
#define s_142349d80_45 s_140003a10_33
#define s_142349d80_46 s_140003a10_33
#define s_142349d80_47 s_140003a10_33
#define s_142349d80_48 s_140003a10_33
#define s_142349d80_49 s_140003a10_33
#define s_142349d80_50 s_140003a10_33
#define s_142349d80_51 s_140003a10_33
#define s_142349d80_52 s_140003a10_33
#define s_142349d80_53 s_141353d50_45
#define s_142349d80_54 s_140003a10_33
#define s_143a17e60_1 s_14003d350_38

#define FD_SLOTS_class_1461bb460 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1461bb460_vtbl { FD_SLOTS_class_1461bb460 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bb460_vtbl) == 56, "");
#define FD_FIELDS_class_1461bb460 \
    uint8_t _pad_0x8[4]; \
    union { uint32_t f0xc_32; float f0xc_f32; }; \
    uint8_t _pad_0x10[8]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[16]; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint8_t _pad_0x38[48]; \
    uint64_t f0x68_64; \
    uint64_t f0x70_64; \
    uint64_t f0x78_64; \
    uint8_t f0x80_8; \
    uint8_t _pad_0x81[7]; \
    uint64_t f0x88_64; \
    uint8_t f0x90_8;
struct class_1461bb460 { union { struct class_1461bb460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bb460 
#ifdef __cplusplus
struct class_1461bb460 * vf4(uint32_t a2); void sub_142349bd0(); void sub_142349d80(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bb460) == 145, "");
#define s_14234a580_0 class_1461b42b0
#define s_142349bd0_0 class_1461bb460
#define s_142349d80_0 class_1461bb460

struct class_1461b42b0;
struct class_1461bb460;
struct class_1461bd3c0;
struct s_14003d350_38;

extern const uint8_t g_1461bb460[];
extern const uint8_t g_1461bb4a0[];
extern uint32_t g_1468634f0;
extern uint32_t g_146863528;
extern uint8_t g_14686a744[];
extern uint8_t g_14686a748[];
extern uint8_t g_14686a74c[];
extern uint8_t g_14686a750[];
extern uint8_t g_14686a754[];

int8_t class_1461bd3c0__vf3(uint64_t a1, void *a2);
void *class_1461bd3c0__vf4(uint64_t a1, void *a2);
int8_t class_1461bd3c0__vf21(uint64_t a1, uint32_t a2);
struct s_143a17e60_1 *class_1461bd3c0__vf22(uint64_t a1, uint32_t a2);
int8_t class_1461bb460__vf0(uint64_t a1, void *a2);
void *class_1461bb460__vf1(uint64_t a1, void *a2);
void sub_142349780(uint128_t a1, uint32_t a2);
void sub_14234a570(void *a1);
void *class_1461b42b0__vf4(uint64_t a1, void *a2);
void sub_14234a600(void *a1);
uint64_t sub_14234a610(uint64_t a1, uint32_t a2);
uint64_t sub_14234a630(uint64_t a1, uint32_t a2);
uint64_t sub_14234a650(uint64_t a1, uint32_t a2);
uint64_t sub_14234a670(uint64_t a1, uint32_t a2);
uint64_t sub_14234a690(uint64_t a1, uint32_t a2);
void sub_14234a6b0(void *a1);
int8_t class_1461b42b0__vf3(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
