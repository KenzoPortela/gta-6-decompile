#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668e570 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14668e570_vtbl { FD_SLOTS_class_14668e570 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668e570_vtbl) == 24, "");
#define FD_FIELDS_class_14668e570 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_14668e570 { union { struct class_14668e570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668e570 
#ifdef __cplusplus
struct class_14668e570 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668e570) == 16, "");

struct class_14668e570;

struct class_14668e570 *sub_1448cf6b0(void);

#ifdef __cplusplus
}
#endif
