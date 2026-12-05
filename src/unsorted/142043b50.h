#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142043b50_2 s_14067bf30_34

#define FD_SLOTS_class_1464ffd10 \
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
    fn_t vf11;
struct class_1464ffd10_vtbl { FD_SLOTS_class_1464ffd10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ffd10_vtbl) == 96, "");
#define FD_FIELDS_class_1464ffd10 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[11]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3];
struct class_1464ffd10 { union { struct class_1464ffd10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ffd10 
#ifdef __cplusplus
int8_t vf11(struct s_14004dc20_0 *a2, struct s_14067bf30_34 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ffd10) == 40, "");

struct class_1464ffd10;
struct s_14004dc20_0;
struct s_14067bf30_34;


#ifdef __cplusplus
}
#endif
