#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cd550 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465cd550_vtbl { FD_SLOTS_class_1465cd550 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd550_vtbl) == 72, "");
#define FD_FIELDS_class_1465cd550 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465cd550 { union { struct class_1465cd550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cd550 
#ifdef __cplusplus
int8_t vf4(struct s_1400704c0_1 *a2, void *a3); struct class_1465cd550 * ctor(); void * vf1(void *a2, struct s_1400704c0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd550) == 16, "");

struct class_1465cd550;

extern const uint8_t g_1465cd550[];

struct class_1465cd550 *sub_1418f94e0(void);

#ifdef __cplusplus
}
#endif
