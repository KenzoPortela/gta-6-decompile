#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456a9f20_32 s_140151770_33
#define s_1456a9f60_32 s_1456a9680_32
#define s_1456a9fa0_32 s_1456a9680_32
#define s_1456a9f20_33 s_14001b020_1
#define s_1456a9f60_33 s_14001b020_1
#define s_1456a9fa0_33 s_14001b020_1

struct s_1456a9ec0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a9ec0_0) == 16, "");
struct s_1456a9ee0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a9ee0_0) == 16, "");
struct s_1456a9f00_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a9f00_0) == 16, "");
struct s_1456a9f20_1 {
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a9f20_1) == 864, "");
struct s_1456a9f60_1 {
    uint8_t _pad_0x0[1384];
    uint64_t f0x568_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a9f60_1) == 1392, "");
struct s_1456a9fa0_1 {
    uint8_t _pad_0x0[1256];
    uint64_t f0x4e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a9fa0_1) == 1264, "");

struct s_1456a9ec0_0;
struct s_1456a9ee0_0;
struct s_1456a9f00_0;
struct s_1456a9f20_1;
struct s_1456a9f60_1;
struct s_1456a9fa0_1;

void sub_1456a9ec0(struct s_1456a9ec0_0 *a1, uint64_t a2);
void sub_1456a9ee0(struct s_1456a9ee0_0 *a1, uint64_t a2);
void sub_1456a9f00(struct s_1456a9f00_0 *a1, uint64_t a2);
void sub_1456a9f20(int32_t a1, struct s_1456a9f20_1 *a2, uint64_t a3);
void sub_1456a9f60(int32_t a1, struct s_1456a9f60_1 *a2, uint64_t a3);
void sub_1456a9fa0(int32_t a1, struct s_1456a9fa0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
