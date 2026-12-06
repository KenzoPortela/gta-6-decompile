#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df70a0_0 s_140450a80_32
#define s_143df7100_32 s_143df70d0_32
#define s_143df7130_0 s_140450a80_32
#define s_143df7190_0 s_140450a80_32
#define s_143df71f0_32 s_143df71c0_32
#define s_143df7220_32 s_143df71c0_32
#define s_143df7250_32 s_143df71c0_32
#define s_143df72a0_0 s_140095400_0
#define s_143df72d0_32 s_14098a570_32
#define s_143df73c0_0 s_140095400_0

struct s_143df70d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df70d0_0) == 16, "");
struct s_143df70d0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df70d0_32) == 12, "");
struct s_143df7100_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df7100_0) == 16, "");
struct s_143df7160_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df7160_0) == 16, "");
struct s_143df7160_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df7160_32) == 12, "");
struct s_143df71c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df71c0_0) == 16, "");
struct s_143df71c0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df71c0_32) == 12, "");
struct s_143df71f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df71f0_0) == 16, "");
struct s_143df7220_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df7220_0) == 16, "");
struct s_143df7250_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df7250_0) == 16, "");
struct s_143df72d0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[11];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[19];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df72d0_0) == 48, "");

struct s_140450a80_32;
struct s_143df70d0_0;
struct s_143df7100_0;
struct s_140450a80_32;
struct s_143df7160_0;
struct s_140450a80_32;
struct s_143df71c0_0;
struct s_143df71f0_0;
struct s_143df7220_0;
struct s_143df7250_0;
struct s_140095400_0;
struct s_143df72d0_0;
struct s_140095400_0;

int32_t sub_143df70a0(struct s_143df70a0_0 *a1, uint32_t a2);
int32_t sub_143df70d0(struct s_143df70d0_0 *a1);
int32_t sub_143df7100(struct s_143df7100_0 *a1);
uint64_t sub_143df7130(struct s_143df7130_0 *a1, uint32_t a2);
uint64_t sub_143df7160(struct s_143df7160_0 *a1);
int32_t sub_143df7190(struct s_143df7190_0 *a1, uint32_t a2);
int16_t sub_143df71c0(struct s_143df71c0_0 *a1);
int16_t sub_143df71f0(struct s_143df71f0_0 *a1);
int8_t sub_143df7220(struct s_143df7220_0 *a1);
int8_t sub_143df7250(struct s_143df7250_0 *a1);
float sub_143df7280(struct s_143df72d0_0 *a1, uint128_t a2);
void *sub_143df72a0(struct s_143df72a0_0 *a1, uint128_t a2);
uint128_t sub_143df72d0(struct s_143df72d0_0 *a1, uint128_t a2);
void *sub_143df73c0(struct s_143df73c0_0 *a1, uint128_t a2);
int32_t sub_143df73f0(void *a1, uint32_t a2);
uint64_t sub_143df7400(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
