#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428221c0_1 s_1400016d0_33

#define FD_SLOTS_class_1462f9b20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1462f9b20_vtbl { FD_SLOTS_class_1462f9b20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9b20_vtbl) == 64, "");
#define FD_FIELDS_class_1462f9b20 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[23]; \
            uint64_t f0x20_64; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_1462f9b20 { union { struct class_1462f9b20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f9b20 
#ifdef __cplusplus
uint64_t vf3(struct s_1400016d0_33 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9b20) == 48, "");

struct class_1462f9b20;
struct s_1400016d0_33;


#ifdef __cplusplus
}
#endif
