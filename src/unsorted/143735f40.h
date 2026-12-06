#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ee100 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14;
struct class_1464ee100_vtbl { FD_SLOTS_class_1464ee100 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ee100_vtbl) == 120, "");
#define FD_FIELDS_class_1464ee100 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[4]; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[20];
struct class_1464ee100 { union { struct class_1464ee100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ee100 
#ifdef __cplusplus
uint64_t vf13(struct s_14004dc20_0 *a2); void * vf14(void *a2, struct s_140096f50_44 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ee100) == 48, "");

struct class_1464ee100;

extern const uint8_t g_1464ee100[];

struct class_1464ee100 *sub_143735f40(void);

#ifdef __cplusplus
}
#endif
