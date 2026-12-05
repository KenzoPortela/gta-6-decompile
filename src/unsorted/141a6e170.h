#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a6e520_1 s_140003fc0_36
#define s_141a6e520_2 s_140001440_32
#define s_141a6e520_32 s_1408302b0_1
#define s_141a6e520_33 s_140003340_34

#define FD_SLOTS_class_1465fdb30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465fdb30_vtbl { FD_SLOTS_class_1465fdb30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fdb30_vtbl) == 88, "");
#define FD_FIELDS_class_1465fdb30 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    union { uint32_t f0x2c_32; float f0x2c_f32; }; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7];
struct class_1465fdb30 { union { struct class_1465fdb30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fdb30 
#ifdef __cplusplus
struct class_1465fdb30 * deleting_dtor(uint32_t a2); uint64_t vf4(struct s_14004dc20_0 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fdb30) == 56, "");

struct class_1465fdb30;
struct s_14004dc20_0;
struct s_140003fc0_36;
struct s_140001440_32;

int32_t sub_141a6e520(void *a1, struct s_141a6e520_1 *a2, struct s_141a6e520_2 *a3);

#ifdef __cplusplus
}
#endif
