#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_1463e33c0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[80]; \
    uint64_t f0x5c_64; \
    uint8_t _pad_0x64[4];
struct class_1463e33c0 { union { struct class_1463e33c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e33c0 
#ifdef __cplusplus
struct class_1463e33c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e33c0) == 104, "");

struct class_1463e33c0;

struct class_1463e33c0 *sub_1432d0110(void);

#ifdef __cplusplus
}
#endif
