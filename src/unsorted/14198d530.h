#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146327d30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146327d30_vtbl { FD_SLOTS_class_146327d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146327d30_vtbl) == 24, "");
#define FD_FIELDS_class_146327d30 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146327d30 { union { struct class_146327d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146327d30 
#ifdef __cplusplus
struct class_146327d30 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146327d30) == 16, "");

struct class_146327d30;

extern const uint8_t g_146327d30[];

struct class_146327d30 *sub_14198d530(void);

#ifdef __cplusplus
}
#endif
