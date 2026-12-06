#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d0d90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1463d0d90_vtbl { FD_SLOTS_class_1463d0d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0d90_vtbl) == 64, "");
#define FD_FIELDS_class_1463d0d90 \
    uint8_t _pad_0x8[32]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_1463d0d90 { union { struct class_1463d0d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0d90 
#ifdef __cplusplus
struct class_1463d0d90 * ctor(); struct class_1463d0d90 * ctor_2(struct class_1463d0d90 *a2); struct class_1463d0d90 * vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0d90) == 48, "");
#define s_143170d30_1 class_1463d0d90

struct class_1463d0d90;
struct class_14659e650;

extern const uint8_t g_1463d0d90[];
extern uint64_t g_146abf9c0;

struct class_1463d0d90 *sub_143170c80(void);
void sub_143170cb0(uint64_t a1, struct class_1463d0d90 *a2);
struct class_14659e650 *class_1463d0d90__vf7(void);

#ifdef __cplusplus
}
#endif
