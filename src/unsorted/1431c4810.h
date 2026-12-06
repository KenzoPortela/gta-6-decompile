#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d5740 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463d5740_vtbl { FD_SLOTS_class_1463d5740 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5740_vtbl) == 40, "");
#define FD_FIELDS_class_1463d5740 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463d5740 { union { struct class_1463d5740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5740 
#ifdef __cplusplus
struct class_1463d5740 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5740) == 16, "");

struct class_1463d5740;

struct class_1463d5740 *sub_1431c4810(void);

#ifdef __cplusplus
}
#endif
