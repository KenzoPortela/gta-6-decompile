#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142043ee0_32 s_140001440_32

#define FD_SLOTS_class_1464fdb50 \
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
    fn_t vf10;
struct class_1464fdb50_vtbl { FD_SLOTS_class_1464fdb50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464fdb50_vtbl) == 88, "");
#define FD_FIELDS_class_1464fdb50 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[3]; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32;
struct class_1464fdb50 { union { struct class_1464fdb50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464fdb50 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464fdb50) == 32, "");
struct s_142043ee0_33 {
    uint8_t _pad_0x0[52356];
    uint32_t f0xcc84_32;
    uint32_t f0xcc88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142043ee0_33) == 52364, "");

struct class_1464fdb50;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
