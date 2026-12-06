#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_1465ff630 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64; \
    uint16_t f0x18_16; \
    uint8_t _pad_0x1a[6];
struct class_1465ff630 { union { struct class_1465ff630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ff630 
#ifdef __cplusplus
struct class_1465ff630 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ff630) == 32, "");

struct class_1465ff630;

extern const uint8_t g_1465ff630[];

struct class_1465ff630 *sub_141666fe0(void);

#ifdef __cplusplus
}
#endif
