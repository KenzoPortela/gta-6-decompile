#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146692150 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146692150_vtbl { FD_SLOTS_class_146692150 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692150_vtbl) == 40, "");
#define FD_FIELDS_class_146692150 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;  \
    uint8_t f0x58_8; \
    uint8_t _pad_0x59[7];
struct class_146692150 { union { struct class_146692150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692150 
#ifdef __cplusplus
struct class_146692150 * ctor(); struct class_146692150 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692150) == 96, "");

struct class_146692150;

extern const uint8_t g_146692150[];

struct class_146692150 *sub_1448c0410(void);
void sub_1448c0440(uint64_t a1, struct class_146692150 *a2);

#ifdef __cplusplus
}
#endif
