#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fd448 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fd448_vtbl { FD_SLOTS_class_1462fd448 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd448_vtbl) == 16, "");
#define FD_FIELDS_class_1462fd448 \
    uint32_t f0x8_32; \
    uint16_t f0xc_16; \
    uint8_t _pad_0xe[2];
struct class_1462fd448 { union { struct class_1462fd448_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fd448 
#ifdef __cplusplus
struct class_1462fd448 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd448) == 16, "");

struct class_1462fd448;

extern const uint8_t g_1462fd448[];

struct class_1462fd448 *sub_1428c54d0(void);
void sub_1428c5500(uint64_t a1, struct class_1462fd448 *a2);

#ifdef __cplusplus
}
#endif
