#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466942b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466942b0_vtbl { FD_SLOTS_class_1466942b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466942b0_vtbl) == 40, "");
#define FD_FIELDS_class_1466942b0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1466942b0 { union { struct class_1466942b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466942b0 
#ifdef __cplusplus
struct class_1466942b0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466942b0) == 40, "");

struct class_1466942b0;

extern const uint8_t g_1466942b0[];

struct class_1466942b0 *sub_1448c0200(void);
void sub_1448c0240(uint64_t a1, struct class_1466942b0 *a2);

#ifdef __cplusplus
}
#endif
