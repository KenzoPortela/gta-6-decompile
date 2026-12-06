#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466e1448 \
    fn_t vf0; \
    fn_t vf1;
struct class_1466e1448_vtbl { FD_SLOTS_class_1466e1448 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1448_vtbl) == 16, "");
#define FD_FIELDS_class_1466e1448 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64;
struct class_1466e1448 { union { struct class_1466e1448_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e1448 
#ifdef __cplusplus
struct class_1466e1448 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1448) == 48, "");

struct class_1466e1448;

extern const uint8_t g_1466e1448[];

struct class_1466e1448 *sub_141909d00(void);

#ifdef __cplusplus
}
#endif
