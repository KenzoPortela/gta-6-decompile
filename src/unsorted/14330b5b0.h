#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14330b5c0_2 s_1401ee7c0_32
#define s_14330b940_0 s_14330b5c0_2
#define s_14330b5c0_3 s_140005030_32
#define s_14330b970_0 s_140115030_32
#define s_14330b970_33 s_140057c80_38
#define s_14330bac0_1 s_140051d40_34
#define s_140074070_0 s_1400016d0_33

#define FD_SLOTS_class_1463eb8c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463eb8c0_vtbl { FD_SLOTS_class_1463eb8c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb8c0_vtbl) == 96, "");
#define FD_FIELDS_class_1463eb8c0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint8_t f0x28_8;
struct class_1463eb8c0 { union { struct class_1463eb8c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eb8c0 
#ifdef __cplusplus
struct class_1463eb8c0 * ctor(struct s_140051d40_34 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb8c0) == 41, "");
struct s_14330b5c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[92];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330b5c0_32) == 101, "");
struct s_14330b5c0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[813];
    uint8_t f0x351_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330b5c0_33) == 850, "");
struct s_14330b970_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330b970_32) == 24, "");
#define s_14330b9c0_32 class_146628a10

struct class_1463eb860;
struct class_1463eb8c0;
struct s_1400016d0_33;
struct s_1401ee7c0_32;
struct s_140005030_32;
struct s_1401ee7c0_32;
struct s_140115030_32;
struct s_140051d40_34;

extern const uint8_t g_1463eb860[];
extern const uint8_t g_1463eb8c0[];
extern uint32_t g_1485693bc;
extern uint32_t g_1485693f4;
extern uint32_t g_14856bc60;

int32_t class_1463eb920__vf0(void);
int8_t sub_14330b940(struct s_14330b940_0 *a1, uint32_t a2);
int8_t sub_14330b970(struct s_14330b970_0 *a1, uint32_t a2);
void sub_14330b9c0(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
int32_t class_1463eb8c0__vf0(void);

#ifdef __cplusplus
}
#endif
