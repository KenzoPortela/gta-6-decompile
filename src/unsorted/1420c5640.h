#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c5640_32 s_140001440_32

#define FD_SLOTS_class_1465c6600 \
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
struct class_1465c6600_vtbl { FD_SLOTS_class_1465c6600 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6600_vtbl) == 88, "");
#define FD_FIELDS_class_1465c6600 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
            uint8_t _pad_0x1d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[13]; \
            uint64_t f0x15_64; \
        }; \
    };
struct class_1465c6600 { union { struct class_1465c6600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c6600 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_1465c6600 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6600) == 32, "");
struct s_1420c5640_33 {
    uint8_t _pad_0x0[1356];
    uint32_t f0x54c_32;
    uint32_t f0x550_32;
    uint32_t f0x554_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c5640_33) == 1368, "");

struct class_1465c6600;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
