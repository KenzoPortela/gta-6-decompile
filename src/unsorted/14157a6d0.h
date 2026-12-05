#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14157a6d0_34 s_1400016d0_33
#define s_14157aa20_1 s_140008d40_0
#define s_14157aa20_0 s_1406f0c70_33
#define s_14157a950_1 s_14157a6d0_1
#define s_14157a6d0_32 s_14000b5b0_33
#define s_14157a6d0_33 s_1401af900_33
#define s_14157a6d0_35 s_1400019e0_34

struct s_14157a6d0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157a6d0_0) == 89, "");
struct s_14157a6d0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[48];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157a6d0_1) == 128, "");
struct s_14157a950_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[48];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157a950_0) == 128, "");

struct s_14157a6d0_0;
struct s_14157a6d0_1;
struct s_14157a950_0;
struct s_14157a6d0_1;
struct s_1406f0c70_33;
struct s_140008d40_0;

void sub_14157a6d0(struct s_14157a6d0_0 *a1, struct s_14157a6d0_1 *a2);
struct s_14157a950_0 *sub_14157a950(struct s_14157a950_0 *a1, struct s_14157a950_1 *a2);
void sub_14157aa20(struct s_14157aa20_0 *a1, struct s_14157aa20_1 *a2);

#ifdef __cplusplus
}
#endif
