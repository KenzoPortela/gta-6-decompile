#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146598880 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146598880_vtbl { FD_SLOTS_class_146598880 } __attribute__((packed));
_Static_assert(sizeof(struct class_146598880_vtbl) == 56, "");
#define FD_FIELDS_class_146598880 \
    uint64_t f0x8_64;
struct class_146598880 { union { struct class_146598880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146598880 
#ifdef __cplusplus
struct class_146598880 * vf4(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146598880) == 16, "");

struct class_146598880;

extern const uint8_t g_146598880[];

struct class_146598880 *sub_1420a8c90(void);

#ifdef __cplusplus
}
#endif
