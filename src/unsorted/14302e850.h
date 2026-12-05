#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463bac58 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463bac58_vtbl { FD_SLOTS_class_1463bac58 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463bac58_vtbl) == 16, "");
#define FD_FIELDS_class_1463bac58 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[48]; \
    uint64_t f0x3c_64; \
    uint8_t _pad_0x44[4];
struct class_1463bac58 { union { struct class_1463bac58_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463bac58 
#ifdef __cplusplus
struct class_1463bac58 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463bac58) == 72, "");

struct class_1463bac58;

void sub_14302e850(uint64_t a1, struct class_1463bac58 *a2);

#ifdef __cplusplus
}
#endif
