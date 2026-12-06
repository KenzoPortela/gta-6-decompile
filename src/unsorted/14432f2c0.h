#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d2940 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465d2940_vtbl { FD_SLOTS_class_1465d2940 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d2940_vtbl) == 56, "");
#define FD_FIELDS_class_1465d2940 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465d2940 { union { struct class_1465d2940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d2940 
#ifdef __cplusplus
uint64_t vf1(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d2940) == 24, "");

struct class_1465d2940;

extern const uint8_t g_1465d2940[];

struct class_1465d2940 *sub_14432f2c0(void);

#ifdef __cplusplus
}
#endif
