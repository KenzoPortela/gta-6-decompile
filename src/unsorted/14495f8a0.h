#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495f8a0_0 s_140d2e760_0
#define s_14495f9d0_0 s_140d2e760_0
#define s_14495fae0_0 s_140d2e760_0

struct s_14495f8a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495f8a0_32) == 24, "");
struct s_14495f930_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495f930_0) == 16, "");
struct s_14495f930_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495f930_32) == 24, "");
struct s_14495f930_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495f930_33) == 33, "");
struct s_14495f9d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495f9d0_32) == 24, "");
struct s_14495fa40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495fa40_0) == 16, "");
struct s_14495fa40_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495fa40_32) == 24, "");
struct s_14495fa40_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495fa40_33) == 33, "");
struct s_14495fae0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495fae0_32) == 24, "");
struct s_14495fb50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495fb50_0) == 16, "");
struct s_14495fb50_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495fb50_32) == 24, "");
struct s_14495fb50_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495fb50_33) == 33, "");

struct s_140d2e760_0;
struct s_14495f930_0;
struct s_140d2e760_0;
struct s_14495fa40_0;
struct s_140d2e760_0;
struct s_14495fb50_0;

int8_t sub_14495f8a0(struct s_14495f8a0_0 *a1, uint8_t a2, uint32_t a3, void *a4);
int8_t sub_14495f930(struct s_14495f930_0 *a1);
int8_t sub_14495f9d0(struct s_14495f9d0_0 *a1, uint8_t a2, uint32_t a3, void *a4);
int8_t sub_14495fa40(struct s_14495fa40_0 *a1);
int8_t sub_14495fae0(struct s_14495fae0_0 *a1, uint8_t a2, uint32_t a3, void *a4);
int8_t sub_14495fb50(struct s_14495fb50_0 *a1);
void *sub_14495fbf0(void *a1);

#ifdef __cplusplus
}
#endif
