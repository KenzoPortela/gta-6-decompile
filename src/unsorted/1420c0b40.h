#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d80d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465d80d0_vtbl { FD_SLOTS_class_1465d80d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d80d0_vtbl) == 24, "");
#define FD_FIELDS_class_1465d80d0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20];
struct class_1465d80d0 { union { struct class_1465d80d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d80d0 
#ifdef __cplusplus
struct class_1465d80d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d80d0) == 32, "");

struct class_1465d80d0;

extern const uint8_t g_1465d80d0[];

struct class_1465d80d0 *sub_1420c0b40(void);

#ifdef __cplusplus
}
#endif
