#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d8800 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d8800_vtbl { FD_SLOTS_class_1465d8800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8800_vtbl) == 72, "");
#define FD_FIELDS_class_1465d8800 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465d8800 { union { struct class_1465d8800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d8800 
#ifdef __cplusplus
uint64_t vf1(struct s_1442b68a0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8800) == 16, "");

struct class_1465d8800;

extern const uint8_t g_1465d8800[];

struct class_1465d8800 *sub_1442b6870(void);

#ifdef __cplusplus
}
#endif
