#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fd9f8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fd9f8_vtbl { FD_SLOTS_class_1462fd9f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd9f8_vtbl) == 16, "");
#define FD_FIELDS_class_1462fd9f8 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1462fd9f8 { union { struct class_1462fd9f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fd9f8 
#ifdef __cplusplus
struct class_1462fd9f8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd9f8) == 24, "");

struct class_1462fd9f8;

extern const uint8_t g_1462fd9f8[];

struct class_1462fd9f8 *sub_1428c48b0(void);
void sub_1428c48e0(uint64_t a1, struct class_1462fd9f8 *a2);

#ifdef __cplusplus
}
#endif
