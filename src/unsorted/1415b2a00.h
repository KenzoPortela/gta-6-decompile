#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415b2a00_32 s_140001550_32
#define s_1415b2a00_33 s_140001440_32
#define s_1415b2a00_34 s_14001cf20_0
#define s_1415b2a00_35 s_140003a10_33
#define s_1415b2a00_36 s_140003a10_33

#define FD_SLOTS_class_1465ff510 \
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
struct class_1465ff510_vtbl { FD_SLOTS_class_1465ff510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ff510_vtbl) == 88, "");
#define FD_FIELDS_class_1465ff510 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1465ff510 { union { struct class_1465ff510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ff510 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_1465ff510 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ff510) == 32, "");

struct class_1465ff510;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
