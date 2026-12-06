#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d3620 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463d3620_vtbl { FD_SLOTS_class_1463d3620 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3620_vtbl) == 40, "");
#define FD_FIELDS_class_1463d3620 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463d3620 { union { struct class_1463d3620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d3620 
#ifdef __cplusplus
struct class_1463d3620 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3620) == 24, "");

struct class_1463d3620;

struct class_1463d3620 *sub_1431c5f20(void);

#ifdef __cplusplus
}
#endif
