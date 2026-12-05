#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe8910_1 s_140151410_33

#define FD_SLOTS_class_1463a19a0 \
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
struct class_1463a19a0_vtbl { FD_SLOTS_class_1463a19a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a19a0_vtbl) == 88, "");
#define FD_FIELDS_class_1463a19a0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463a19a0 { union { struct class_1463a19a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a19a0 
#ifdef __cplusplus
int8_t vf4(struct s_140151410_33 *a2); struct class_1463a19a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a19a0) == 24, "");
struct s_141fe8910_32 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe8910_32) == 296, "");
struct s_141fe8910_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe8910_33) == 24, "");

struct class_1463a19a0;
struct s_140151410_33;


#ifdef __cplusplus
}
#endif
