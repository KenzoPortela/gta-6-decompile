#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145806bf0_32 s_14001b020_1
#define s_145806ce0_0 s_14004cb50_0
#define s_145806ce0_2 s_140007210_32
#define s_145806dc0_32 s_14004cba0_33
#define s_145806dc0_33 s_14001b020_1
#define s_145806e00_32 s_14004cba0_33
#define s_145806e00_33 s_14001b020_1
#define s_145806e40_32 s_14004cba0_33
#define s_145806e40_33 s_14001b020_1
#define s_145806e90_32 s_14004cba0_33
#define s_145806e90_33 s_14001b020_1

struct s_145806d20_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145806d20_0) == 16, "");
struct s_145806d40_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145806d40_0) == 16, "");
struct s_145806d60_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145806d60_0) == 16, "");
struct s_145806d80_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145806d80_0) == 16, "");
struct s_145806dc0_1 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145806dc0_1) == 472, "");
struct s_145806e00_1 {
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145806e00_1) == 696, "");
struct s_145806e40_1 {
    uint8_t _pad_0x0[1432];
    uint64_t f0x598_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145806e40_1) == 1440, "");
struct s_145806e90_1 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145806e90_1) == 384, "");

struct class_146535910;
struct s_14004cb50_0;
struct s_140007210_32;
struct s_145806d20_0;
struct s_145806d40_0;
struct s_145806d60_0;
struct s_145806d80_0;
struct s_145806dc0_1;
struct s_145806e00_1;
struct s_145806e40_1;
struct s_145806e90_1;

extern const uint8_t g_146535910[];

uint64_t sub_145806bf0(void *a1, uint64_t a2, uint32_t a3, struct class_146535910 *a4);
void sub_145806ce0(struct s_145806ce0_0 *a1, uint64_t a2, struct s_145806ce0_2 *a3);
void sub_145806d20(struct s_145806d20_0 *a1, uint64_t a2);
void sub_145806d40(struct s_145806d40_0 *a1, uint64_t a2);
void sub_145806d60(struct s_145806d60_0 *a1, uint64_t a2);
void sub_145806d80(struct s_145806d80_0 *a1, uint64_t a2);
void sub_145806dc0(int32_t a1, struct s_145806dc0_1 *a2, uint64_t a3);
void sub_145806e00(int32_t a1, struct s_145806e00_1 *a2, uint64_t a3);
void sub_145806e40(int32_t a1, struct s_145806e40_1 *a2, uint64_t a3);
void sub_145806e90(int32_t a1, struct s_145806e90_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
