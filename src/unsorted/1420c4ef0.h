#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c4ef0_32 s_140001440_32
#define s_1420c4ef0_33 s_14055a1d0_32

#define FD_SLOTS_class_1465c6900 \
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
struct class_1465c6900_vtbl { FD_SLOTS_class_1465c6900 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6900_vtbl) == 88, "");
#define FD_FIELDS_class_1465c6900 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1465c6900 { union { struct class_1465c6900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c6900 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_1465c6900 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6900) == 32, "");
struct s_1420c4ef0_34 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[24];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c4ef0_34) == 104, "");

struct class_1465c6900;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
