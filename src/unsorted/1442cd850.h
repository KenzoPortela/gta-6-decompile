#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d6e90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d6e90_vtbl { FD_SLOTS_class_1465d6e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d6e90_vtbl) == 72, "");
#define FD_FIELDS_class_1465d6e90 \
    uint64_t f0x8_64;  \
    uint16_t f0x10_16; \
    uint16_t f0x12_16; \
    uint8_t _pad_0x14[12];
struct class_1465d6e90 { union { struct class_1465d6e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d6e90 
#ifdef __cplusplus
struct class_1465d6e90 * deleting_dtor(uint32_t a2); void * vf1(void *a2, struct s_140a7ba40_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d6e90) == 32, "");

struct class_1465d6e90;

extern const uint8_t g_1465d6e90[];

struct class_1465d6e90 *sub_1442cd850(void);
void sub_1442cd890(uint64_t a1, struct class_1465d6e90 *a2);

#ifdef __cplusplus
}
#endif
