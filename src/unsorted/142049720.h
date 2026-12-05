#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142049720_32 s_140001440_32
#define s_142049720_33 s_140080b90_33
#define s_142049720_34 s_140a66b00_0
#define s_142049720_35 s_140001440_34

#define FD_SLOTS_class_1464ecfd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ecfd0_vtbl { FD_SLOTS_class_1464ecfd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecfd0_vtbl) == 24, "");
#define FD_FIELDS_class_1464ecfd0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1464ecfd0 { union { struct class_1464ecfd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ecfd0 
#ifdef __cplusplus
int8_t vf1(struct s_14004dc20_0 *a2, uint64_t a3); struct class_1464ecfd0 * ctor(); struct class_1464ecfd0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecfd0) == 32, "");

struct class_1464ecfd0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
