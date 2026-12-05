#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b3e600_39 s_141d655d0_0
#define s_145b3e600_42 s_141d655d0_0
#define s_145b3e600_32 s_1415f0d80_43
#define s_145b3e600_35 s_145846f20_36
#define s_145b3e600_37 s_145b3e600_34
#define s_145b3e600_41 s_145b3e600_38
#define s_145b3e600_44 s_145b3e600_38
#define s_145b3e600_46 s_145b3e600_36
#define s_145b3e600_47 s_14049eb70_0

struct s_145b3e600_33 {
    uint16_t f0x0_16;
    uint64_t f0x2_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b3e600_33) == 10, "");
struct s_145b3e600_34 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b3e600_34) == 24, "");
struct s_145b3e600_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint32_t f0x1_32;
            uint8_t _pad_0x5[3];
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint32_t f0xb_32;
            uint8_t _pad_0xf[3];
            uint16_t f0x12_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[6];
            uint32_t f0xe_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b3e600_36) == 20, "");
struct s_145b3e600_38 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b3e600_38) == 12, "");
struct s_145b3e600_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint32_t f0x1_32;
            uint8_t _pad_0x5[3];
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint32_t f0xb_32;
            uint8_t _pad_0xf[3];
            uint32_t f0x12_32;
            uint32_t f0x16_32;
            uint16_t f0x1a_16;
            uint16_t f0x1c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[6];
            uint32_t f0xe_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b3e600_40) == 30, "");
struct s_145b3e600_43 {
    uint16_t f0x0_16;
    uint32_t f0x2_32;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b3e600_43) == 10, "");
struct s_145b3e600_45 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint8_t f0x22_8;
    uint8_t f0x23_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b3e600_45) == 36, "");

extern uint16_t g_147bc65a6;

void sub_145b3e600(void);

#ifdef __cplusplus
}
#endif
