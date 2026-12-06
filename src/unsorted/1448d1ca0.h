#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668dba8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14668dba8_vtbl { FD_SLOTS_class_14668dba8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668dba8_vtbl) == 16, "");
#define FD_FIELDS_class_14668dba8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_14668dba8 { union { struct class_14668dba8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668dba8 
#ifdef __cplusplus
struct class_14668dba8 * ctor(); struct class_14668dba8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668dba8) == 40, "");

struct class_14668dba8;

extern const uint8_t g_14668dba8[];

struct class_14668dba8 *sub_1448d1ca0(void);
void sub_1448d1cd0(uint64_t a1, struct class_14668dba8 *a2);

#ifdef __cplusplus
}
#endif
