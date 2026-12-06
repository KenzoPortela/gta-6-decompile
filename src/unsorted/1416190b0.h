#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416192c0_32 s_140001440_34
#define s_1416192c0_34 s_1402dc000_32
#define s_1416192c0_37 s_1400095a0_32
#define s_1416192c0_40 s_140039400_35
#define s_1416192c0_43 s_140066dc0_40
#define s_1416192c0_44 s_1400095a0_32
#define s_1416192c0_47 s_14010e990_37
#define s_1416192c0_48 s_140026960_0
#define s_1416192c0_49 s_140006c10_32
#define s_1416192c0_50 s_1400065c0_32
#define s_1416192c0_51 s_14155a610_161
#define s_1416192c0_52 s_1400095a0_32
#define s_1416192c0_55 s_140039400_35
#define s_1416192c0_56 s_1400095a0_32
#define s_1416192c0_59 s_140066dc0_40
#define s_1416192c0_60 s_1400095a0_32
#define s_1416192c0_63 s_14010e990_37
#define s_1416192c0_64 s_14003d350_38
#define s_1416192c0_65 s_14003d350_38
#define s_1416192c0_66 s_1400095a0_32

struct s_141619230_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141619230_0) == 8, "");
struct s_1416192c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416192c0_0) == 25, "");
struct s_1416192c0_33 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416192c0_33) == 432, "");
struct s_1416192c0_35 {
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
    uint8_t _pad_0x458[8];
    uint64_t f0x460_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416192c0_35) == 1128, "");
struct s_1416192c0_36 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[816];
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416192c0_36) == 1088, "");
struct s_1416192c0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416192c0_38) == 16, "");
struct s_1416192c0_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416192c0_39) == 40, "");
struct s_1416192c0_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416192c0_41) == 16, "");
struct s_1416192c0_42 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416192c0_42) == 40, "");
struct s_1416192c0_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416192c0_45) == 16, "");
struct s_1416192c0_46 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416192c0_46) == 40, "");
struct s_1416192c0_53 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416192c0_53) == 16, "");
struct s_1416192c0_54 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416192c0_54) == 40, "");
struct s_1416192c0_57 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416192c0_57) == 16, "");
struct s_1416192c0_58 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416192c0_58) == 40, "");
struct s_1416192c0_61 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416192c0_61) == 16, "");
struct s_1416192c0_62 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416192c0_62) == 40, "");

struct s_141619230_0;
struct s_1416192c0_0;

int8_t sub_1416190b0(void);
void sub_1416190c0(void);
int32_t sub_1416191b0(uint128_t a1);
void sub_141619230(struct s_141619230_0 *a1);
int8_t sub_1416192c0(struct s_1416192c0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
