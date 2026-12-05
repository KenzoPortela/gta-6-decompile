#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141364ee0_35 s_14036ec40_0
#define s_141364ee0_34 s_1400065c0_32
#define s_141364ee0_36 s_14002eb40_36
#define s_140b98260_0 s_14036ec40_0
#define s_1415fd070_0 s_14036ec40_0

#define FD_SLOTS_class_1466a1e00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a1e00_vtbl { FD_SLOTS_class_1466a1e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1e00_vtbl) == 48, "");
#define FD_FIELDS_class_1466a1e00 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1466a1dd0 *f0x8_p; }; \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[6]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1466a1e00 { union { struct class_1466a1e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1e00 
#ifdef __cplusplus
struct class_1466a1e00 * deleting_dtor(uint32_t a2); void vf4(struct s_141364ee0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1e00) == 40, "");
struct s_141364ee0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364ee0_1) == 36, "");
struct s_141364ee0_32 {
    uint8_t _pad_0x0[15184];
    uint64_t f0x3b50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364ee0_32) == 15192, "");
struct s_141364ee0_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364ee0_33) == 15160, "");

struct class_1466a1e00;
struct s_14036ec40_0;
struct s_141364ee0_1;
struct s_14036ec40_0;

uint64_t sub_141364f70(uint32_t a1, struct s_1415fd070_0 *a2);
uint64_t sub_141364f80(uint32_t a1, struct s_140b98260_0 *a2);

#ifdef __cplusplus
}
#endif
