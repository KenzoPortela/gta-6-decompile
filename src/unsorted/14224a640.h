#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14224a6a0_33 s_140096f50_49
#define s_14224a6a0_34 s_140001440_32
#define s_14224a7b0_32 s_141b2deb0_32
#define s_1422f29d0_0 s_140003730_35

#define FD_SLOTS_class_14619b080 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619b080_vtbl { FD_SLOTS_class_14619b080 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619b080_vtbl) == 72, "");
#define FD_FIELDS_class_14619b080 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14619b080 { union { struct class_14619b080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619b080 
#ifdef __cplusplus
int8_t vf5(); uint64_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619b080) == 24, "");
struct s_14224a6a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14224a6a0_32) == 16, "");

struct class_14619b080;
struct class_14659e650;
struct s_140003730_35;

extern const uint8_t g_14619b080[];
extern uint64_t g_14684ca28;
extern uint32_t g_14684ca38;
extern uint32_t g_14684ca58;

int8_t class_146196f30__vf1(uint64_t a1, void *a2);
void *class_146196f30__vf2(uint64_t a1, void *a2);
int8_t class_146196f30__vf7(uint64_t a1, struct s_1422f29d0_0 *a2);
void sub_14224a710(void *a1);
struct class_14659e650 *sub_14224a720(void);
void sub_14224a730(uint64_t a1, struct class_14619b080 *a2);
int8_t class_14619b080__vf1(uint64_t a1, void *a2);
void *class_14619b080__vf2(uint64_t a1, void *a2);
void sub_14224a7c0(void *a1);

#ifdef __cplusplus
}
#endif
