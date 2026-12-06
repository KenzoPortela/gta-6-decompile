#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_1463e5680 \
    uint8_t _pad_0x8[40];
struct class_1463e5680 { union { struct class_1463e5680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5680 
#ifdef __cplusplus
struct class_1463e5680 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5680) == 48, "");

struct class_1463e5680;

struct class_1463e5680 *sub_1432c43a0(void);

#ifdef __cplusplus
}
#endif
