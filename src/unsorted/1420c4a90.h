#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c4a90_32 s_140001440_32

#define FD_SLOTS_class_1465c6d80 \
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
struct class_1465c6d80_vtbl { FD_SLOTS_class_1465c6d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6d80_vtbl) == 88, "");
#define FD_FIELDS_class_1465c6d80 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_1465c6d80 { union { struct class_1465c6d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c6d80 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_1465c6d80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6d80) == 24, "");
struct s_1420c4a90_33 {
    uint8_t _pad_0x0[1344];
    uint32_t f0x540_32;
    uint32_t f0x544_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c4a90_33) == 1352, "");

struct class_1465c6d80;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
