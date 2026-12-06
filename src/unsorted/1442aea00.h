#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d0fd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d0fd0_vtbl { FD_SLOTS_class_1465d0fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0fd0_vtbl) == 72, "");
#define FD_FIELDS_class_1465d0fd0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint16_t f0x1c_16; \
    uint8_t _pad_0x1e[2];
struct class_1465d0fd0 { union { struct class_1465d0fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0fd0 
#ifdef __cplusplus
struct class_1465d0fd0 * ctor(); uint64_t vf1(struct s_1442aea70_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0fd0) == 32, "");

struct class_1465d0fd0;

extern const uint8_t g_1465d0fd0[];

struct class_1465d0fd0 *sub_1442aea00(void);
void sub_1442aea30(uint64_t a1, struct class_1465d0fd0 *a2);

#ifdef __cplusplus
}
#endif
