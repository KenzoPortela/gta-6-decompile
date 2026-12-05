#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141584bd0_0 s_14004cb50_0
#define s_141584c20_33 s_14004cba0_33
#define s_141584c20_34 s_14001b020_1
#define s_141584c70_32 s_14123c390_32
#define s_141584c70_33 s_140003340_34

#define FD_SLOTS_class_1465653f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465653f0_vtbl { FD_SLOTS_class_1465653f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465653f0_vtbl) == 32, "");
#define FD_FIELDS_class_1465653f0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[1028]; \
    uint32_t f0x414_32;
struct class_1465653f0 { union { struct class_1465653f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465653f0 
#ifdef __cplusplus
struct class_1465653f0 * vf0(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465653f0) == 1048, "");
struct s_141584c20_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141584c20_0) == 16, "");
struct s_141584c20_32 {
    uint8_t _pad_0x0[1784];
    uint64_t f0x6f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141584c20_32) == 1792, "");
#define s_141584bd0_2 class_1465653f0

struct class_1465653f0;
struct s_14004cb50_0;
#define s_141584bd0_2 class_1465653f0
struct class_1465653f0;
struct s_141584c20_0;

void sub_141584bd0(struct s_141584bd0_0 *a1, uint64_t a2, struct s_141584bd0_2 *a3);
void sub_141584c20(struct s_141584c20_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
