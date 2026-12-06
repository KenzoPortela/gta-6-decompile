#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455eafc0_0 s_1455ea1b0_32
#define s_1455eae20_32 s_140001550_33
#define s_1455eaec0_32 s_140001550_33
#define s_1455eaf20_32 s_140001550_33
#define s_1455eafc0_33 s_140003fc0_36
#define s_1455eafc0_34 s_140003fc0_36
#define s_1455eb0a0_32 s_140003fc0_36
#define s_1455eb100_32 s_140003fc0_36
#define s_1455eb160_32 s_140003fc0_36
#define s_1455eb1c0_32 s_140003fc0_36

struct s_1455eaf20_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[15];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455eaf20_0) == 48, "");
struct s_1455eafc0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455eafc0_32) == 16, "");
struct s_1455eb0a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455eb0a0_0) == 16, "");
struct s_1455eb100_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455eb100_0) == 16, "");
struct s_1455eb160_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455eb160_0) == 16, "");
struct s_1455eb1c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455eb1c0_0) == 16, "");

struct s_1455eaf20_0;
struct s_1455ea1b0_32;
struct s_1455eb0a0_0;
struct s_1455eb100_0;
struct s_1455eb160_0;
struct s_1455eb1c0_0;

void *sub_1455eae20(void *a1, uint8_t a2);
uint64_t sub_1455eaec0(void *a1);
uint64_t sub_1455eaf20(struct s_1455eaf20_0 *a1);
struct s_1455eafc0_0 *sub_1455eafc0(struct s_1455eafc0_0 *a1);
void sub_1455eb0a0(struct s_1455eb0a0_0 *a1);
void sub_1455eb100(struct s_1455eb100_0 *a1);
void sub_1455eb160(struct s_1455eb160_0 *a1);
void sub_1455eb1c0(struct s_1455eb1c0_0 *a1);
uint64_t std__basic_stringstream_Tb77902bc__vf0_off152(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
