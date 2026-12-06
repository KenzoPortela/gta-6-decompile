#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146533d30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146533d30_vtbl { FD_SLOTS_class_146533d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146533d30_vtbl) == 72, "");
#define FD_FIELDS_class_146533d30 \
    uint8_t _pad_0x8[16];
struct class_146533d30 { union { struct class_146533d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146533d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146533d30) == 24, "");

struct class_146533d30;

extern const uint8_t g_146533d30[];

struct class_146533d30 *sub_143b9de70(void);
void sub_143b9dea0(uint64_t a1, struct class_146533d30 *a2);

#ifdef __cplusplus
}
#endif
