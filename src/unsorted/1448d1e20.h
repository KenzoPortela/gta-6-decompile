#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668db88 \
    fn_t vf0; \
    fn_t vf1;
struct class_14668db88_vtbl { FD_SLOTS_class_14668db88 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668db88_vtbl) == 16, "");
#define FD_FIELDS_class_14668db88 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14668db88 { union { struct class_14668db88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668db88 
#ifdef __cplusplus
struct class_14668db88 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668db88) == 24, "");

struct class_14668db88;

extern const uint8_t g_14668db88[];

struct class_14668db88 *sub_1448d1e20(void);
void sub_1448d1e50(uint64_t a1, struct class_14668db88 *a2);

#ifdef __cplusplus
}
#endif
