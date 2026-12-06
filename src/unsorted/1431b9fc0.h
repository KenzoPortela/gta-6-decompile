#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d7280 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d7280_vtbl { FD_SLOTS_class_1463d7280 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7280_vtbl) == 24, "");
#define FD_FIELDS_class_1463d7280 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[16]; \
    uint32_t f0x1c_32;
struct class_1463d7280 { union { struct class_1463d7280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7280 
#ifdef __cplusplus
struct class_1463d7280 * ctor(); struct s_1403097b0_32 * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7280) == 32, "");

struct class_1463d7280;

struct class_1463d7280 *sub_1431b9fc0(void);

#ifdef __cplusplus
}
#endif
