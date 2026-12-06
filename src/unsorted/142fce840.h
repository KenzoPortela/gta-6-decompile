#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b6708 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463b6708_vtbl { FD_SLOTS_class_1463b6708 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6708_vtbl) == 16, "");
#define FD_FIELDS_class_1463b6708 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[220]; \
    uint32_t f0xe8_32; \
    uint8_t _pad_0xec[4];
struct class_1463b6708 { union { struct class_1463b6708_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b6708 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6708) == 240, "");

struct class_1463b6708;

struct class_1463b6708 *sub_142fce840(void);

#ifdef __cplusplus
}
#endif
