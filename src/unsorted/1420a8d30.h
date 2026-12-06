#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146598780 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146598780_vtbl { FD_SLOTS_class_146598780 } __attribute__((packed));
_Static_assert(sizeof(struct class_146598780_vtbl) == 56, "");
#define FD_FIELDS_class_146598780 \
    uint8_t _pad_0x8[8];
struct class_146598780 { union { struct class_146598780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146598780 } __attribute__((packed));
_Static_assert(sizeof(struct class_146598780) == 16, "");

struct class_146598780;

extern const uint8_t g_146598780[];

struct class_146598780 *sub_1420a8d30(void);

#ifdef __cplusplus
}
#endif
