#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d9360 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d9360_vtbl { FD_SLOTS_class_1465d9360 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d9360_vtbl) == 72, "");
#define FD_FIELDS_class_1465d9360 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465d9360 { union { struct class_1465d9360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d9360 
#ifdef __cplusplus
uint64_t vf1(struct s_1442ae6d0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d9360) == 16, "");

struct class_1465d9360;

extern const uint8_t g_1465d9360[];

struct class_1465d9360 *sub_1442ae6a0(void);

#ifdef __cplusplus
}
#endif
