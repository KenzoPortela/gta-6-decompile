#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d5680 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463d5680_vtbl { FD_SLOTS_class_1463d5680 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5680_vtbl) == 40, "");
#define FD_FIELDS_class_1463d5680 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463d5680 { union { struct class_1463d5680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5680 
#ifdef __cplusplus
struct class_1463d5680 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5680) == 16, "");

struct class_1463d5680;

struct class_1463d5680 *sub_1431c49d0(void);

#ifdef __cplusplus
}
#endif
