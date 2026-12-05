#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408726c0_0 s_140201750_32

#define FD_SLOTS_class_1464ec250 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1464ec250_vtbl { FD_SLOTS_class_1464ec250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec250_vtbl) == 48, "");
#define FD_FIELDS_class_1464ec250 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1464ec250 { union { struct class_1464ec250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ec250 
#ifdef __cplusplus
uint64_t vf4(struct s_140201750_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec250) == 16, "");

struct class_1464ec250;
struct s_140201750_32;


#ifdef __cplusplus
}
#endif
