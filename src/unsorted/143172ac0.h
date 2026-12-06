#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d27e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1463d27e0_vtbl { FD_SLOTS_class_1463d27e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d27e0_vtbl) == 80, "");
#define FD_FIELDS_class_1463d27e0 \
    uint8_t _pad_0x8[24];
struct class_1463d27e0 { union { struct class_1463d27e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d27e0 
#ifdef __cplusplus
uint64_t vf8(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d27e0) == 32, "");

struct class_1463d27e0;

extern const uint8_t g_1463d27e0[];

struct class_1463d27e0 *sub_143172ac0(void);
void sub_143172af0(uint64_t a1, struct class_1463d27e0 *a2);

#ifdef __cplusplus
}
#endif
