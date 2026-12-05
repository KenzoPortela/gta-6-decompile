#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14131bac0_1 s_1400016d0_33
#define s_14131bde0_1 s_1400016d0_33
#define s_14131b9d0_0 s_1400f5540_0
#define s_14131b9d0_32 s_140052c00_37
#define s_14131ba90_0 s_14011d5f0_32
#define s_14131bd30_0 s_14131bac0_0
#define s_14131bd30_32 s_1410c8260_0
#define s_140066b50_0 s_14004d4a0_0
#define s_14062f3b0_0 s_14004d4a0_0

struct s_14131bab0_0 {
    uint8_t _pad_0x0[876];
    uint32_t f0x36c_32;
    uint8_t _pad_0x370[8];
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131bab0_0) == 892, "");
struct s_14131bac0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[176];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[52];
            uint64_t f0xe8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[236];
            uint32_t f0xec_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131bac0_0) == 240, "");

struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_1400f5540_0;
struct s_14011d5f0_32;
struct s_14131bab0_0;
struct s_14131bac0_0;
struct s_1400016d0_33;
struct s_14131bac0_0;
struct s_1400016d0_33;

void sub_14131b9d0(struct s_14131b9d0_0 *a1, struct s_14131bac0_1 *a2, struct s_140066b50_0 *a3, int32_t a4, uint64_t a5);
uint128_t sub_14131ba90(struct s_14131ba90_0 *a1);
int32_t sub_14131bab0(struct s_14131bab0_0 *a1);
void sub_14131bac0(struct s_14131bac0_0 *a1, struct s_14131bac0_1 *a2, struct s_140066b50_0 *a3, uint32_t a4, uint64_t a5);
void sub_14131bd30(struct s_14131bd30_0 *a1, uint32_t a2, struct s_14062f3b0_0 *a3, uint32_t a4, uint64_t a5);
void sub_14131bde0(void *a1, struct s_14131bde0_1 *a2);

#ifdef __cplusplus
}
#endif
