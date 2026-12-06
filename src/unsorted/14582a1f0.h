#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_1465cb1e0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_1465cb1e0 { union { struct class_1465cb1e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cb1e0 
#ifdef __cplusplus
struct class_1465cb1e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cb1e0) == 24, "");

struct class_1465cb1e0;

extern const uint8_t g_1465cb1e0[];

struct class_1465cb1e0 *sub_14582a1f0(void);

#ifdef __cplusplus
}
#endif
