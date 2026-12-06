#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668f8e8 \
    fn_t vf0; \
    fn_t vf1;
struct class_14668f8e8_vtbl { FD_SLOTS_class_14668f8e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f8e8_vtbl) == 16, "");
#define FD_FIELDS_class_14668f8e8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36];
struct class_14668f8e8 { union { struct class_14668f8e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f8e8 
#ifdef __cplusplus
struct class_14668f8e8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f8e8) == 48, "");

struct class_14668f8e8;

extern const uint8_t g_14668f8e8[];

struct class_14668f8e8 *sub_1448ca370(void);
void sub_1448ca3a0(uint64_t a1, struct class_14668f8e8 *a2);

#ifdef __cplusplus
}
#endif
