#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_1465ced00 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1465ced00 { union { struct class_1465ced00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ced00 
#ifdef __cplusplus
struct class_1465ced00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ced00) == 24, "");

struct class_1465ced00;

struct class_1465ced00 *sub_1442bacf0(void);

#ifdef __cplusplus
}
#endif
