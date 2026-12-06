#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14652ceb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14652ceb0_vtbl { FD_SLOTS_class_14652ceb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652ceb0_vtbl) == 48, "");
#define FD_FIELDS_class_14652ceb0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64;
struct class_14652ceb0 { union { struct class_14652ceb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652ceb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652ceb0) == 40, "");

struct class_14652ceb0;

extern const uint8_t g_14652ceb0[];

struct class_14652ceb0 *sub_143b635e0(void);
void sub_143b63630(uint64_t a1, struct class_14652ceb0 *a2);

#ifdef __cplusplus
}
#endif
