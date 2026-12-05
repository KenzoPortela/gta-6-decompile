#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bd1d80_33 s_140117d30_32
#define s_141bd1d80_32 s_140001440_32

#define FD_SLOTS_class_1465ef800 \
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
struct class_1465ef800_vtbl { FD_SLOTS_class_1465ef800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ef800_vtbl) == 88, "");
#define FD_FIELDS_class_1465ef800 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t f0x1a_8; \
    uint8_t _pad_0x1b[5];
struct class_1465ef800 { union { struct class_1465ef800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ef800 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ef800) == 32, "");
struct s_141bd1d80_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[284];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd1d80_34) == 296, "");

struct class_1465ef800;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
