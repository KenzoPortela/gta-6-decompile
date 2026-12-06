#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14191f890_1 s_1410d5e10_1
#define s_14191f890_2 s_14001b020_1

#define FD_SLOTS_class_1463f0380 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463f0380_vtbl { FD_SLOTS_class_1463f0380 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0380_vtbl) == 56, "");
#define FD_FIELDS_class_1463f0380 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[23];
struct class_1463f0380 { union { struct class_1463f0380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0380 
#ifdef __cplusplus
struct class_1463f0380 * ctor(struct s_1410d5e10_1 *a2, struct s_14001b020_1 *a3); struct class_1463f0380 * ctor_2(struct s_1410d5e10_1 *a2); struct class_1463f0380 * ctor_3(struct s_1410d5e10_1 *a2); struct class_1463f0380 * ctor_4(struct s_1410d5e10_1 *a2); struct class_1463f0380 * ctor_5(struct s_1410d5e10_1 *a2); struct class_1463f0380 * ctor_6(struct s_1410d5e10_1 *a2, struct s_14001b020_1 *a3); struct class_1463f0380 * ctor_6(struct s_1410d5e10_1 *a2, struct s_14001b020_1 *a3, uint64_t x1); struct class_1463f0380 * ctor_7(struct s_1410d5e10_1 *a2, struct s_14001b020_1 *a3); struct class_1463f0380 * ctor_8(struct s_1410d5e10_1 *a2, struct s_14001b020_1 *a3); struct class_1463f0380 * deleting_dtor(uint32_t a2); struct class_1463f0380 * sub_14191f910(void *a2); struct class_1463f0380 * sub_141b7e9f0(void *a2); struct class_1463f0380 * sub_145732af0(void *a2); struct class_1463f0380 * sub_145732b80(void *a2); struct class_1463f0380 * sub_145732b80(void *a2, uint64_t x1); struct class_1463f0380 * sub_145732b80(void *a2, uint64_t x1, uint64_t x2); struct class_1463f0380 * sub_1457341e0(void *a2); struct class_1463f0380 * sub_145734a90(void *a2); struct class_1463f0380 * sub_145735800(void *a2); struct class_1463f0380 * sub_14599fa80(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0380) == 32, "");

struct class_1463f0380;
struct s_1410d5e10_1;
struct s_14001b020_1;

extern const uint8_t g_1463f0380[];


#ifdef __cplusplus
}
#endif
