#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145924ee0_0 s_141c39e50_0
#define s_145924e40_0 s_141dac810_0
#define s_141c39e50_0 s_140003fc0_0

struct s_145924f50_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145924f50_0) == 34, "");
struct s_145924fb0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[6];
            uint16_t f0x20_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145924fb0_0) == 34, "");
struct s_145925010_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint16_t f0x20_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[26];
            uint16_t f0x1a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145925010_0) == 34, "");
struct s_145925070_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint16_t f0x20_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint16_t f0x1c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145925070_0) == 34, "");
struct s_1459250d0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint16_t f0x20_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[30];
            uint16_t f0x1e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459250d0_0) == 34, "");

struct s_141dac810_0;
struct s_140003fc0_0;
struct s_145924f50_0;
struct s_145924fb0_0;
struct s_145925010_0;
struct s_145925070_0;
struct s_1459250d0_0;

struct s_145924e40_0 *sub_145924e40(struct s_145924e40_0 *a1);
void *sub_145924ee0(struct s_145924ee0_0 *a1);
void sub_145924f50(struct s_145924f50_0 *a1);
void sub_145924fb0(struct s_145924fb0_0 *a1);
void sub_145925010(struct s_145925010_0 *a1);
void sub_145925070(struct s_145925070_0 *a1);
void sub_1459250d0(struct s_1459250d0_0 *a1);

#ifdef __cplusplus
}
#endif
