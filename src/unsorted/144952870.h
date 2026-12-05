#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466988c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466988c0_vtbl { FD_SLOTS_class_1466988c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466988c0_vtbl) == 40, "");
#define FD_FIELDS_class_1466988c0 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[32]; \
    uint64_t f0x48_64; \
    uint64_t f0x50_64; \
    uint64_t f0x58_64; \
    uint64_t f0x60_64; \
    uint8_t _pad_0x68[124]; \
    uint32_t f0xe4_32;
struct class_1466988c0 { union { struct class_1466988c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466988c0 
#ifdef __cplusplus
struct class_1466988c0 * ctor(); struct class_1466988c0 * deleting_dtor(uint32_t a2); void dtor(); void vf4(struct class_1466988c0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466988c0) == 232, "");

struct class_1466988c0;

void sub_144952870(struct class_1466988c0 *a1);

#ifdef __cplusplus
}
#endif
