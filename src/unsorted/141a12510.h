#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a12520_33 s_1402c7eb0_48
#define s_141a12520_35 s_1402c7eb0_48
#define s_141a12520_37 s_140014c60_34
#define s_141a12520_38 s_1400095e0_35
#define s_141a12520_40 s_140014c60_34
#define s_141a12520_41 s_1400095e0_35
#define s_141a12520_43 s_140050480_35
#define s_141a12520_44 s_140014c60_34
#define s_141a12520_45 s_1400095e0_35
#define s_141a12520_46 s_1400095e0_35
#define s_141a12520_48 s_140014c60_34

struct s_141a12520_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a12520_32) == 40, "");
struct s_141a12520_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a12520_34) == 40, "");
struct s_141a12520_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[360];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a12520_36) == 408, "");
struct s_141a12520_39 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a12520_39) == 32, "");
struct s_141a12520_42 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a12520_42) == 32, "");
struct s_141a12520_47 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a12520_47) == 32, "");

int8_t sub_141a12510(void);
uint64_t sub_141a12520(void);

#ifdef __cplusplus
}
#endif
