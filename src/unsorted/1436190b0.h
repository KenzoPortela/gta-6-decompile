#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647b180 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14647b180_vtbl { FD_SLOTS_class_14647b180 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b180_vtbl) == 72, "");
#define FD_FIELDS_class_14647b180 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14647b180 { union { struct class_14647b180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b180 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b180) == 16, "");

struct class_14647b180;

extern const uint8_t g_14647b180[];

struct class_14647b180 *sub_1436190b0(void);
void sub_1436190e0(uint64_t a1, struct class_14647b180 *a2);

#ifdef __cplusplus
}
#endif
