#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668f8c8 \
    fn_t vf0; \
    fn_t vf1;
struct class_14668f8c8_vtbl { FD_SLOTS_class_14668f8c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f8c8_vtbl) == 16, "");
#define FD_FIELDS_class_14668f8c8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14668f8c8 { union { struct class_14668f8c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f8c8 
#ifdef __cplusplus
struct class_14668f8c8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f8c8) == 16, "");

struct class_14668f8c8;

extern const uint8_t g_14668f8c8[];

struct class_14668f8c8 *sub_1448ca470(void);
void sub_1448ca4a0(uint64_t a1, struct class_14668f8c8 *a2);

#ifdef __cplusplus
}
#endif
