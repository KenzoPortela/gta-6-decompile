#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422eb400_32 s_140054df0_0
#define s_1422eb400_33 s_140063cc0_0

#define FD_SLOTS_class_1461b1ac0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall;
struct class_1461b1ac0_vtbl { FD_SLOTS_class_1461b1ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1ac0_vtbl) == 64, "");
#define FD_FIELDS_class_1461b1ac0 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[15]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_1461b1ac0 { union { struct class_1461b1ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1ac0 
#ifdef __cplusplus
uint64_t vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1ac0) == 48, "");

struct class_1461ae5f0;
struct class_1461b1ac0;
struct class_14659e650;
struct s_14127ac00_0;

extern const uint8_t g_1461b1ac0[];
extern uint64_t g_14685eb18;

struct class_14659e650 *class_1461ae5f0__vf4(void);

#ifdef __cplusplus
}
#endif
