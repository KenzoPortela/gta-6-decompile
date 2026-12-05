#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dccf10_34 s_140014c60_34
#define s_142dccf10_36 s_140014c60_34
#define s_142dccf10_37 s_140001830_35
#define s_142dcd000_34 s_140014c60_34
#define s_142dcd000_36 s_140014c60_34
#define s_142dcd000_37 s_140001830_35

struct s_142dccf10_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dccf10_32) == 32, "");
struct s_142dccf10_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dccf10_33) == 41, "");
struct s_142dccf10_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dccf10_35) == 24, "");
struct s_142dcd000_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dcd000_32) == 32, "");
struct s_142dcd000_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dcd000_33) == 41, "");
struct s_142dcd000_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dcd000_35) == 24, "");

extern uint8_t g_147c34a40[];
extern uint64_t g_147c34a48;
extern uint8_t g_147c34a68[];
extern uint64_t g_147c34a70;

void sub_142dccf10(void);
void sub_142dcd000(void);

#ifdef __cplusplus
}
#endif
