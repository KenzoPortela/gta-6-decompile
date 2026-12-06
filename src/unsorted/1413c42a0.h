#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a9078 \
    fn_t vf0;
struct class_1461a9078_vtbl { FD_SLOTS_class_1461a9078 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9078_vtbl) == 8, "");
#define FD_FIELDS_class_1461a9078 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36]; \
    uint64_t f0x30_64;
struct class_1461a9078 { union { struct class_1461a9078_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a9078 
#ifdef __cplusplus
struct class_1461a9078 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9078) == 56, "");

struct class_1461a9078;

extern const uint8_t g_1461a9078[];

struct class_1461a9078 *sub_1413c42a0(void);

#ifdef __cplusplus
}
#endif
