#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d0e50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1463d0e50_vtbl { FD_SLOTS_class_1463d0e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0e50_vtbl) == 64, "");
#define FD_FIELDS_class_1463d0e50 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1463d0e50 { union { struct class_1463d0e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0e50 
#ifdef __cplusplus
struct class_1463d0e50 * ctor(); struct class_1463d0e50 * ctor_2(struct class_1463d0e50 *a2); struct class_1463d0e50 * vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0e50) == 48, "");
#define s_143170b30_1 class_1463d0e50

struct class_1463d0e50;
struct class_14659e650;

extern const uint8_t g_1463d0e50[];
extern uint64_t g_146abfab0;

struct class_1463d0e50 *sub_143170a80(void);
void sub_143170ab0(uint64_t a1, struct class_1463d0e50 *a2);
struct class_14659e650 *class_1463d0e50__vf7(void);

#ifdef __cplusplus
}
#endif
