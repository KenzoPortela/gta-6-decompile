#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668e290 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14668e290_vtbl { FD_SLOTS_class_14668e290 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668e290_vtbl) == 24, "");
#define FD_FIELDS_class_14668e290 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14668e290 { union { struct class_14668e290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668e290 
#ifdef __cplusplus
struct class_14668e290 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668e290) == 16, "");

struct class_14668e290;

extern const uint8_t g_14668e290[];

struct class_14668e290 *sub_1448d03d0(void);
void sub_1448d0400(uint64_t a1, struct class_14668e290 *a2);

#ifdef __cplusplus
}
#endif
