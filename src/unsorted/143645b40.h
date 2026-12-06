#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_14647daf0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint16_t f0x14_16; \
    uint8_t _pad_0x16[2];
struct class_14647daf0 { union { struct class_14647daf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647daf0 
#ifdef __cplusplus
struct class_14647daf0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647daf0) == 24, "");

struct class_14647daf0;

struct class_14647daf0 *sub_143645b40(void);

#ifdef __cplusplus
}
#endif
