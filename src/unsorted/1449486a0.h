#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a2150 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a2150_vtbl { FD_SLOTS_class_1466a2150 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2150_vtbl) == 24, "");
#define FD_FIELDS_class_1466a2150 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_1466a2150 { union { struct class_1466a2150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2150 
#ifdef __cplusplus
struct class_1466a2170 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2150) == 32, "");

struct class_1466a2150;

extern const uint8_t g_1466a2150[];

struct class_1466a2150 *sub_1449486a0(void);
void sub_1449486d0(uint64_t a1, struct class_1466a2150 *a2);

#ifdef __cplusplus
}
#endif
