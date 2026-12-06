#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466906a8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1466906a8_vtbl { FD_SLOTS_class_1466906a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466906a8_vtbl) == 16, "");
#define FD_FIELDS_class_1466906a8 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_1466906a8 { union { struct class_1466906a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466906a8 
#ifdef __cplusplus
struct class_1466906a8 * ctor(); struct class_1466906a8 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466906a8) == 40, "");

struct class_1466906a8;

extern const uint8_t g_1466906a8[];

struct class_1466906a8 *sub_1448c7cc0(void);
void sub_1448c7cf0(uint64_t a1, struct class_1466906a8 *a2);

#ifdef __cplusplus
}
#endif
