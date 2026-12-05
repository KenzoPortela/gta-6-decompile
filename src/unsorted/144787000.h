#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447870e0_0 s_14003bdc0_0
#define s_144787190_0 s_14003bdc0_0
#define s_144787240_0 s_14003bdc0_0
#define s_1447872f0_0 s_14003bdc0_0
#define s_1447873a0_0 s_14003bdc0_0
#define s_144787440_0 s_14003bdc0_0
#define s_1447874e0_0 s_14003bdc0_0
#define s_1447870e0_33 s_140129050_34
#define s_144787240_33 s_140129050_34
#define s_1447870e0_2 s_140005030_32
#define s_1447870e0_32 s_14003bdc0_32
#define s_144787190_2 s_140005030_32
#define s_144787190_3 s_140003730_35
#define s_144787240_2 s_140005030_32
#define s_144787240_32 s_14003bdc0_32
#define s_1447872f0_2 s_140005030_32
#define s_1447872f0_32 s_14003bdc0_32
#define s_1447873a0_2 s_140005030_32
#define s_144787440_32 s_1447873a0_32
#define s_1447874e0_32 s_1447873a0_32
#define s_144787440_2 s_140005030_32
#define s_1447874e0_2 s_140005030_32

struct s_144787190_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[5];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144787190_32) == 24, "");
struct s_1447873a0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint8_t _pad_0xe[1];
            uint8_t f0xf_8;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[13];
            uint8_t f0xd_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447873a0_32) == 48, "");
#define s_1447870e0_3 class_14667eb80
#define s_144787240_3 class_14667eb80
#define s_1447872f0_3 class_14667eb80

struct s_14003bdc0_0;
struct s_140005030_32;
#define s_1447870e0_3 class_14667eb80
struct class_14667eb80;
struct s_14003bdc0_0;
struct s_140005030_32;
struct s_140003730_35;
struct s_14003bdc0_0;
struct s_140005030_32;
#define s_144787240_3 class_14667eb80
struct class_14667eb80;
struct s_14003bdc0_0;
struct s_140005030_32;
#define s_1447872f0_3 class_14667eb80
struct class_14667eb80;
struct s_14003bdc0_0;
struct s_140005030_32;
struct s_14003bdc0_0;
struct s_140005030_32;
struct s_14003bdc0_0;
struct s_140005030_32;

void sub_144787000(struct s_1447874e0_0 *a1, uint32_t a2, uint32_t a3);
void sub_144787020(struct s_144787440_0 *a1, uint32_t a2, uint32_t a3);
void sub_144787040(struct s_1447873a0_0 *a1, uint32_t a2, uint32_t a3);
void sub_144787060(struct s_1447872f0_0 *a1, uint32_t a2, struct s_1447872f0_3 *a3);
void sub_144787080(struct s_144787240_0 *a1, uint32_t a2, struct s_144787240_3 *a3);
void sub_1447870a0(struct s_144787190_0 *a1, uint32_t a2, struct s_144787190_3 *a3);
void sub_1447870c0(struct s_1447870e0_0 *a1, uint32_t a2, struct s_1447870e0_3 *a3);
void sub_1447870e0(struct s_1447870e0_0 *a1, uint32_t a2, struct s_1447870e0_2 *a3, struct s_1447870e0_3 *a4);
void sub_144787190(struct s_144787190_0 *a1, uint32_t a2, struct s_144787190_2 *a3, struct s_144787190_3 *a4);
void sub_144787240(struct s_144787240_0 *a1, uint32_t a2, struct s_144787240_2 *a3, struct s_144787240_3 *a4);
void sub_1447872f0(struct s_1447872f0_0 *a1, uint32_t a2, struct s_1447872f0_2 *a3, struct s_1447872f0_3 *a4);
void sub_1447873a0(struct s_1447873a0_0 *a1, uint32_t a2, struct s_1447873a0_2 *a3, uint32_t a4);
void sub_144787440(struct s_144787440_0 *a1, uint32_t a2, struct s_144787440_2 *a3, uint32_t a4);
void sub_1447874e0(struct s_1447874e0_0 *a1, uint32_t a2, struct s_1447874e0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
