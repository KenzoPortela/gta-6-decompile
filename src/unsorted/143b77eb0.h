#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b78040_32 s_1409cd730_32
#define s_143b77eb0_0 s_140253d00_0
#define s_143b77eb0_32 s_1415f4bf0_32
#define s_143b77eb0_33 s_140003340_34
#define s_143b77eb0_34 s_140003340_34
#define s_143b78040_0 s_140253d00_0
#define s_143b781b0_0 s_140003fc0_0
#define s_143b781b0_1 s_140003fc0_0

struct s_143b77eb0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b77eb0_1) == 16, "");
struct s_143b78040_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b78040_1) == 16, "");

struct s_140253d00_0;
struct s_143b77eb0_1;
struct s_140253d00_0;
struct s_143b78040_1;
struct s_140003fc0_0;
struct s_140003fc0_0;

int32_t sub_143b77eb0(struct s_143b77eb0_0 *a1, struct s_143b77eb0_1 *a2);
int32_t sub_143b78040(struct s_143b78040_0 *a1, struct s_143b78040_1 *a2);
void sub_143b781b0(struct s_143b781b0_0 *a1, struct s_143b781b0_1 *a2);

#ifdef __cplusplus
}
#endif
