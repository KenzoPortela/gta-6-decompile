#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431b75c0_35 s_1400016d0_33
#define s_1431b75c0_38 s_1400016d0_33
#define s_1431b7160_32 s_140ec1490_0
#define s_1431b70e0_0 s_1400095e0_32
#define s_1431b75c0_2 s_140005030_32
#define s_1431b75c0_32 s_140001550_32
#define s_1431b75c0_34 s_140316980_32
#define s_1431b75c0_39 s_140001550_33

struct s_1431b7420_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[140];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b7420_0) == 160, "");
struct s_1431b7420_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b7420_32) == 4304, "");
struct s_1431b7420_33 {
    uint8_t _pad_0x0[6048];
    uint32_t f0x17a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b7420_33) == 6052, "");
struct s_1431b75c0_33 {
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b75c0_33) == 704, "");
struct s_1431b75c0_36 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b75c0_36) == 4304, "");
struct s_1431b75c0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4016];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[1988];
    uint64_t f0x1788_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b75c0_37) == 6032, "");

struct s_1400095e0_32;
struct s_1431b7420_0;
struct s_140005030_32;

extern uint8_t g_148009fd0;
extern uint32_t g_148009fd4;

uint64_t sub_1431b70e0(struct s_1431b70e0_0 *a1, uint32_t a2, void *a3, float a4);
int32_t sub_1431b7160(uint8_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6);
int32_t sub_1431b7330(uint32_t a1, void *a2, uint8_t a3);
int8_t sub_1431b73e0(void);
int8_t sub_1431b7420(struct s_1431b7420_0 *a1, void *a2, uint64_t a3, float a4);
int8_t sub_1431b75c0(void *a1, void *a2, struct s_1431b75c0_2 *a3);

#ifdef __cplusplus
}
#endif
