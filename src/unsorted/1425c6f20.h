#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462023f0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462023f0_vtbl { FD_SLOTS_class_1462023f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462023f0_vtbl) == 16, "");
#define FD_FIELDS_class_1462023f0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1462023f0 { union { struct class_1462023f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462023f0 
#ifdef __cplusplus
struct class_1462023f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462023f0) == 16, "");

struct class_1462023f0;

extern const uint8_t g_1462023f0[];

struct class_1462023f0 *sub_1425c6f20(void);
void sub_1425c6f50(uint64_t a1, struct class_1462023f0 *a2);

#ifdef __cplusplus
}
#endif
