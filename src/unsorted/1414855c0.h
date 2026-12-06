#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141485640_16 s_1400535c0_34
#define s_141485640_32 s_1400535c0_34
#define s_141485670_16 s_140014c60_34

#define FD_SLOTS_class_1465b5ac0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11__purecall;
struct class_1465b5ac0_vtbl { FD_SLOTS_class_1465b5ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5ac0_vtbl) == 96, "");
#define FD_FIELDS_class_1465b5ac0
struct class_1465b5ac0 { union { struct class_1465b5ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b5ac0 
#ifdef __cplusplus
uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5ac0) == 8, "");
struct s_141485620_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[304];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141485620_0) == 324, "");
struct s_141485670_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141485670_0) == 20, "");

struct class_146203f20;
struct class_146397350;
struct class_1465b5ac0;
struct s_141485620_0;
struct s_141485670_0;
struct s_140014c60_34;

extern const uint8_t g_1465b5ac0[];

void sub_1414855c0(void *a1);
uint64_t sub_141485620(struct s_141485620_0 *a1);
void sub_141485640(struct s_141485670_0 *a1);
struct s_141485670_16 *sub_141485670(struct s_141485670_0 *a1);
struct class_1465b5ac0 *sub_1414856a0(struct class_1465b5ac0 *a1, uint32_t a2);
void sub_141485740(void *a1);
uint64_t sub_1414857a0(void);

#ifdef __cplusplus
}
#endif
